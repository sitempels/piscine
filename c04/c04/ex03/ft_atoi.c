/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/13 09:03:28 by stempels          #+#    #+#             */
/*   Updated: 2024/09/17 10:50:18 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
int	ft_atoi(char *str)
{
	int	i;
	int	sign;
	int	res;

	i = 0;
	sign = 1;
	res = 0;
	while (str[i] == 32 || (str[i] >= 9 && str[i] <= 13))
		i++;
	while (str[i] == 45 || str[i] == 43)
	{
		if (str[i] == 45)
			sign = sign * -1;
		i++;
	}
	while (48 <= str[i] && str[i] <= 57)
	{
		res = (10 * res + (str[i] - 48));
		i++;
	}
	return (res * sign);
}
/*
#include <stdio.h>
int	main(void)
{
	printf(" %d ", ft_atoi("   -++-14535434354354"));
	return (0);
}
*/
