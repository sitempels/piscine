/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_base.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 13:09:40 by stempels          #+#    #+#             */
/*   Updated: 2024/09/17 09:35:48 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putnbr_base(int nbr, char *base);
void	ft_putnbr_output(int nbr, int nbase, char *base);

int	ft_atoi_base(char *str, char *base)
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
	res = ft_putnbr_base(res, base);
	return (res * sign);
}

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
	if (nbr2 > nbase - 1)
		ft_putnbr_output(nbr2 / nbase, nbase, base);
}
#include <stdio.h>
int	main(void)
{
	char	*a;
	char	*base;

	a = "  +-+44764334";
	base = "01";
	printf("%d",ft_atoi_base(a, base));
	return (0);
}
