/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 17:56:34 by stempels          #+#    #+#             */
/*   Updated: 2024/09/17 15:43:26 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb);

int	ft_find_next_prime(int nb)
{
	if (nb <= 2)
		return (2);
	else if (nb % 2 == 0)
		nb = nb + 1;
	while (ft_is_prime(nb) == 0)
	{
		nb = nb + 2;
	}
	return (nb);
}

int	ft_is_prime(int nb)
{
	int	i;

	i = 3;
	while (i <= nb / i)
	{
		if (nb % i == 0)
			return (0);
		i = i + 2;
	}
	return (1);
}
/*
#include <stdio.h>
int	 main(void)
{
	int	nb;

	nb = 2000654000;
	printf("%d", ft_find_next_prime(nb));
}
*/
