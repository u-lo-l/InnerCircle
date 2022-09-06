/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dkim2 <dkim2@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2022/07/12 22:52:22 by dkim2             #+#    #+#             */
/*   Updated: 2022/09/06 18:27:55 by dkim2            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
void iter(const T * arr, unsigned int size, void (*func)( const T & ))
{
	if (func == 0)
		return;
	for (unsigned int i = 0 ; i < size ; i++)
		func(arr[i]);
}

template <typename T>
void iter(T * arr, unsigned int size, void (*func)( T & ))
{
	if (func == 0)
		return;
	for (unsigned int i = 0 ; i < size ; i++)
		func(arr[i]);
}
