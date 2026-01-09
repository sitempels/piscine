/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/06 19:04:22 by stempels          #+#    #+#             */
/*   Updated: 2024/09/08 14:53:31 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//prototyped function
void	ft_sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	temp;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (tab[i] > tab[j])
			{
				temp = tab[i];
				tab[i] = tab[j];
				tab[j] = temp;
			}
			j++;
		}
		i++;
	}
}
/*
int main(void)
{
	//output 0 1 4 5 5 7 8 9
	int tab[] = {0, 5, 9, 7, 5, 4, 8, 1};
	int i;

	i = 0;
	ft_sort_int_tab(tab, 8);
	while (i <= 7)
	{
		printf(" %d", tab[i]);
		i++;
	}
}
*/
