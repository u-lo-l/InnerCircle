/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mlx_event.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42seoul.kr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/26 11:31:17 by dkim2             #+#    #+#             */
/*   Updated: 2022/08/02 02:10:33 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../INC/mlx_part.h"
#include <stdlib.h>
#include <math.h>
#include <stdio.h>

static void mlx_renew_image(t_mlx *mlx)
{
	mlx_destroy_image(mlx->mlx, mlx->image->img);
	mlx->image->img = mlx_new_image(mlx->mlx, mlx->width, mlx->height);
	mlx->image->addr = mlx_get_data_addr(mlx->image->img, &(mlx->image->bpp), \
								&(mlx->image->line), &(mlx->image->endian));
	ray_cast(mlx);
	mlx_put_image_to_window(mlx->mlx, mlx->win, mlx->image->img, 0, 0);
}

int	keydown(int keycode, t_mlx *mlx)
{
	const int STRIDE = 4;
	printf("keycode : %d\n", keycode);
	if (keycode == ESC)
	{
		delete_mlx(mlx);
		exit(0);
	}
	else
	{
		if (keycode == RARROW)
		{
			printf("->\n");
			mlx->scene->light->org.x += STRIDE;
		}
		else if (keycode == LARROW)
		{
			printf("<-\n");
			mlx->scene->light->org.x -= STRIDE;
		}
		else if (keycode == UARROW)
		{
			printf("^\n");
			mlx->scene->light->org.y -= STRIDE;
		}
		else if (keycode == DARROW)
		{
			printf("v\n");
			mlx->scene->light->org.y += STRIDE;
		}
		else if (keycode == KEY_I)
		{
			printf("v\n");
			mlx->scene->light->org.z += STRIDE;
		}
		else if (keycode == KEY_O)
		{
			printf("v\n");
			mlx->scene->light->org.z -= STRIDE;
		}
		mlx_renew_image(mlx);
	}
	
	return (0);
}

int	destroy(t_mlx *mlx)
{
	if (!mlx)
		return (0);
	delete_mlx(mlx);
	exit(0);
}

int mousedown(int button, int x, int y, t_mlx *mlx)
{
	double			d;
	t_vec3			ray;

	if (!mlx)
		return (0);
	if (button == 1)
	{
		printf("[%u, %u] : ", x, y);	
		d = ((double)mlx->width / 2) / tan(mlx->scene->cam->hfov / 2);
		ray = create_vec3((int)(x - mlx->width / 2), (int)(y - mlx->height / 2), d);
		single_ray_cast(mlx, vec3_normalize(ray), create_vec3(0,0,0), 1);
		printf("\n");
	}
	return (0);
}