/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_comb.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 14:40:31 by stempels          #+#    #+#             */
/*   Updated: 2024/09/04 20:27:24 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

//prototyped function
void	ft_print_comb(void)
{
	int	m;
	int	n;
	int	o;

	m = 0;
	while (m <= 7)
	{
		n = m + 1;
		while (n <= 8)
		{
			o = n + 1;
			while (o <= 9)
			{
				ft_putchar(m + '0');
				ft_putchar(n + '0');
				ft_putchar(o + '0');
				if (!(m == 7 && n == 8 && o == 9))
					write(1, ", ", 2);
				o++;
			}
			n++;
		}
		m++;
	}
}

/*int	main(void)
{
	ft_print_comb();
	return (0);
}*/
