/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 15:58:58 by stempels          #+#    #+#             */
/*   Updated: 2024/09/08 10:40:18 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//prototyped function
void	ft_ultimate_div_mod(int *a, int *b)
{
	int	p;

	p = *a;
	*a = *a / *b;
	*b = p % *b;
}
/*
int	main(void)
{
	int	x;
	int	y;

	x = 13;
	y = 3;
	ft_ultimate_div_mod(&x, &y);
	printf("%d %d", x, y);
	return (0);
}
*/
