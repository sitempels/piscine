/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/13 11:22:34 by stempels          #+#    #+#             */
/*   Updated: 2024/09/17 10:50:45 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putnbr_output(int nbr, int nbase, char *base);
void	ft_putchar(char c);

/*prototyped function*/
void	ft_putnbr_base(int nbr, char *base)
{
	int	i;
	int	j;
	int	nbase;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return ;
		j = 0;
		while (base[j])
		{
			if (i != j && base[i] == base[j])
				return ;
			j++;
		}
		i++;
	}
	if (i <= 1)
		return ;
	nbase = i;
	ft_putnbr_output(nbr, nbase, base);
}

void	ft_putnbr_output(int nbr, int nbase, char *base)
{
	long	nbr2;

	nbr2 = (long)nbr;
	if (nbr2 < 0)
	{
		ft_putchar('-');
		nbr2 = nbr2 * -1;
	}
	if (nbr2 > nbase - 1)
		ft_putnbr_output(nbr2 / nbase, nbase, base);
	ft_putchar(base[nbr2 % nbase]);
}

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

/*int	main(void)
{
	int		a;
	char	*base;

	a = -2147483648;
	base = "01";
	ft_putnbr_base(a, base);
	return (0);
}*/
