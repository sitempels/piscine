/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert.base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 14:36:49 by stempels          #+#    #+#             */
/*   Updated: 2024/09/25 16:53:01 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
int	base_traitment(char *base);
int	int_get(int bfrom, int bto, char *nbr, char *base);
char	ft_output_handler(int sign, int nbr);

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	int		i;
	int 	sign;
	int		bfrom;
	int		bto;
	char 	*res;
	int		nb;

	bfrom = base_traitment(base_from);
	bto = base_traitment(base_to);
	if (bfrom == 0 || bto == 0)
		return (0);
	i = 0;
	sign = 1;
	while (nbr[i] == ' ' || (nbr[i] >= '\t' && nbr[i] <= '\r'))
		i++;
	while (nbr[i] == '-' || nbr[i] == '+')
	{
		if (nbr[i] == '-')
			sign = sign * -1;
		i++;

	}
	nb = int_get(bfrom, nbr, base_from);
	i = 0;
	ft_output_handler(nb, bto, i);
	if (sign == -1)
		i = i + 1;
	res = (char *) malloc (sizeof(char) * (i + 1));
	if (!res)
		return (NULL);
	res[i + 1] = '\0';
	res = ft_int_out(bto, nb, base_to);
	return (res);
}

char	*ft_int_out(int bto, int nb, char *base_to, char *res)
{
	int	i;

	i = 0;
	if (nb < 0)
	{
		res[0] = '-';
		nb = nb * -1;
		i++;
	}
	if (nb > bto)
		ft_int_out(bto)

}
int	ft_output_handler(int nb, int bto, int i)
{
	if (nb > bto)
		ft_output_handler(nb / bto, i++);
	return (i);
}

int	int_get(int bfrom,int bto, char *nbr, char *base)
{
	int	i;
	int j;
	int nb;

	i = 0;
	while (nbr[i])
	{
		j = 0;
		while (base[j])
		{
			if (nbr[i] == base[j])
				nb = nb * bfrom + (j);
			j++;
		}
		i++
	}
	printf("%s %d\n", "nb", nb);
	return (nb);
}

int	base_traitment(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-')
			return (0);
		if (base[i] == ' ' || ('\t' <= base[i] && base[i] <= '\r'))
			return (0);
		j = 0;
		while (base[j])
		{
			if (i != j && base[i] == base[j])
				return (0);
			j++;
		}
		i++;
	}
	if (i == 0 || i == 1)
		return (0);
	return (i);
}

int	main(void)
{
	char *nbr = "1256";
	char *base_from = "0123456789";
	char *base_to = "0123456789abcdef";

	ft_convert_base(nbr, base_from, base_to);
	return (0);
}
