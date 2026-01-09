/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 15:03:33 by stempels          #+#    #+#             */
/*   Updated: 2024/09/17 10:52:17 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	int	res;

	res = 1;
	if (power < 0)
		return (0);
	else if (power == 0)
		return (1);
	res = nb * ft_recursive_power(nb, power - 1);
	return (res);
}
/*
#include <stdio.h>
int	main(void)
{
	int	nb;
	int	power;

	nb = 5;
	power = 2;
	printf("%d", ft_recursive_power(nb, power));
	return (0); 
}
*/
