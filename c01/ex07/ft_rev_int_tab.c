/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 17:08:11 by stempels          #+#    #+#             */
/*   Updated: 2024/09/08 10:46:40 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//prototyped function
void	ft_rev_int_tab(int *tab, int size)
{
	int	i;
	int	temp;

	i = 0;
	temp = 0;
	while (i < size / 2)
	{
		temp = tab[i];
		tab[i] = tab[size - 1 - i];
		tab[size - 1 - i] = temp;
		i++;
	}
}
/*
int	main(void)
{
	int tab[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
	int i;

	i =0;
    ft_rev_int_tab(tab, 9);
	while (i <= 8)
	{
	//	printf("%d", tab[8 - i]);
		printf(" %d", tab[i]);
		i++;
	}
	return (0);
}
*/
