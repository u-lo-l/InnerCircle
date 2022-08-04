/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   case_quadric.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/08/04 09:54:59 by dkim2             #+#    #+#             */
/*   Updated: 2022/08/04 17:01:34 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include <math.h>
#include "../LIBFT/libft.h"
#include "scene.h"
#include "vector3.h"
#include "matrix33.h"
#include "in_parsing.h"

static void	ft_addlst_back(t_quadric *objlst, t_quadric *node)
{
	t_quadric	*last;

	last = objlst;
	while (last->next)
		last = last->next;
	last->next = node;
	last->next->next = NULL;
}

void	free_quadlst(t_quadric *objlst)
{
	t_quadric	*curr;
	t_quadric	*next;

	curr = objlst;
	while (curr)
	{
		next = curr -> next;
		free(curr);
		curr = next;
	}
}

int	case_quad_plane(t_scene *scene, t_quadric *obj, char **single_scene)
{
	obj->type = E_PLANE;
	if ((ft_strsetlen(single_scene) != 4) \
		|| (str_to_vec3(single_scene[1], &obj->org) == FALSE) \
		|| (str_to_vec3(single_scene[2], &obj->cord.r3) == FALSE) \
		|| (round(v3_l2norm(obj->cord.r3) * 10000) / 10000 != 1.0) \
		|| (str_to_color(single_scene[3], &obj->color) == FALSE))
	{
		free (obj);
		return (FALSE);
	}
	if (scene->quad == NULL)
		scene->quad = obj;
	else
		ft_addlst_back((scene->quad), obj);
	obj->a = 0;
	obj->b = 0;
	obj->c = 0;
	obj->e = 1;
	obj->d = 0;
	obj->z_range[0] = 0;
	obj->z_range[1] = 0;
	return (TRUE);
}

int	case_quad_sphere(t_scene *scene, t_quadric *obj, char **single_scene)
{
	obj->type = E_SPHERE;
	if ((ft_strsetlen(single_scene) != 4) \
		|| (str_to_vec3(single_scene[1], &obj->org) == FALSE) \
		|| (ft_strtod(single_scene[2], &obj->d) == FALSE) \
		|| (str_to_color(single_scene[3], &obj->color) == FALSE))
	{
		free (obj);
		return (FALSE);
	}
	if (scene->quad == NULL)
		scene->quad = obj;
	else
		ft_addlst_back((scene->quad), obj);
	obj->cord.r3 = make_v3(0,0,1);
	obj->a = 1;
	obj->b = 1;
	obj->c = 1;
	obj->e = 0;
	obj->z_range[0] = -obj->d;
	obj->z_range[1] = obj->d;
	obj->d = -obj->d  * obj->d / 4;
	return (TRUE);
}

int	case_quad_cylinder(t_scene *scene, t_quadric *obj, char **single_scene)
{
	printf("??\n");
	obj->type = E_CYLINDER;
	if ((ft_strsetlen(single_scene) != 6) \
		|| (str_to_vec3(single_scene[1], &obj->org) == FALSE) \
		|| (str_to_vec3(single_scene[2], &obj->cord.r3) == FALSE) \
		|| (round(v3_l2norm(obj->cord.r3) * 10000) / 10000 != 1.0) \
		|| (ft_strtod(single_scene[3], &obj->d) == FALSE) \
		|| (ft_strtod(single_scene[4], &obj->z_range[1]) == FALSE) \
		|| (str_to_color(single_scene[5], &obj->color) == FALSE))
	{
		free (obj);
		return (FALSE);
	}
	if (scene->quad == NULL)
		scene->quad = obj;
	else
		ft_addlst_back((scene->quad), obj);
	obj->a = 1;
	obj->b = 1;
	obj->c = 0;
	obj->d = -obj->d * obj->d / 4;
	obj->e = 0;
	obj->z_range[0] = 0;
	return (TRUE);
}
