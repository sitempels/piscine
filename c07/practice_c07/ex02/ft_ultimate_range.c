/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 14:06:28 by stempels          #+#    #+#             */
/*   Updated: 2024/09/26 08:27:37 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (max <= min)
	{
		*range = NULL;
		return (0);
	}
	range[0] = (int *) malloc(sizeof(int) * (max - min));
	if (range[0] == 0)
		return (-1);
	i = 0;
	while (min < max)
	{
		range[0][i] = min;
		min ++;
		i++;
	}
	return (i);
}
/*
#include <stdio.h>
int	main(void)
{
	int	max;
	int	min;
	int	**range;
	int i;

	range = (int **) malloc(sizeof(int*) * 1);
	max = 40;
	min = 45;
	i = 0;
	ft_ultimate_range(range, min, max);
	while (i < 90)
	{	
		printf("%d %c", range[0][i], '\n');
		i++;
	}
	printf("%d %c", ft_ultimate_range(range, min, max), '\n');
	return (0);
}
*/
