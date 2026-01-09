/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/17 18:27:03 by stempels          #+#    #+#             */
/*   Updated: 2024/09/26 08:07:27 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*range;
	int	p;

	if (min >= max)
		range = NULL;
	range = (int *) malloc(sizeof(int) * (max - min));
	if (range == 0)
		return (0);
	p = 0;
	while (min < max)
	{
		range[p] = min;
		min ++;
		p++;
	}
	return (range);
}
/*
int	main(void)
{
	int *range;
	long	i;

	i = 0;
	range = ft_range(-100, 100);
	while (i < 200)
	{
		printf("%d %c", range[i], '\n');
		i++;
	}
	return (0);
}
*/
