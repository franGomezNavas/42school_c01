/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: frgomez- <frgomez-@student.42malaga.c      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 10:55:41 by frgomez-          #+#    #+#             */
/*   Updated: 2026/03/09 11:15:55 by frgomez-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_swap(int *a, int*b)
{
	int	save;

	save = *a;
	*a = *b;
	*b = save;
}

/*
#include <stdio.h>
int	main(void)
{
	int	a;
	int	b;

	a = 4;
	b = 2;
	printf("a =%d, b =%b\n" a, b);
	ft_swap(&x, &y);
	printf("a =%d, b =%d\n" a, b);
	return (0);
}
*/
