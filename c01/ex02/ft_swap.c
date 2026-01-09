/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 13:47:25 by stempels          #+#    #+#             */
/*   Updated: 2024/09/08 10:37:43 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//prototyped function
void	ft_swap(int *a, int *b)
{
	int	p;

	p = *a;
	*a = *b;
	*b = p;
}
/*
int	main(void)
{
	int	a;
	int	b;

	a = 8;
	b = 5;
	ft_swap(&a, &b);
	printf("%d %d", a, b); 
	return (0);
}
*/
