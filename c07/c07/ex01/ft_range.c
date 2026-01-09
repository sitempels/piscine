/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/17 18:27:03 by stempels          #+#    #+#             */
/*   Updated: 2024/09/26 17:35:56 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
int	*ft_range(int min, int max)
{
	int	*range;
	int	p;

	if (min >= max)
	{
		range = NULL;
		return (range);
	}
	range = (int *) malloc(sizeof(int) * (max - min));
	if (range == NULL)
		return (NULL);
	p = 0;
	while (min < max)
	{
		range[p] = min;
		min++;
		p++;
	}
	return (range);
}

int	main(void)
{
	int 	*range;
	long	i;

	i = 0;
	range = ft_range(0, 14);
	while (i < 14)
	{
		printf("%d %c", range[i], '\n');
		i++;
	}
	return (0);
}

