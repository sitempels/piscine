/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 08:56:02 by stempels          #+#    #+#             */
/*   Updated: 2024/09/26 09:09:49 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <stdlib.h>

char	*ft_strjoin_bis(int size, char **strs, char *sep, char *dest);

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		i;
	int		j;
	int		a;
	char	*dest;

	i = 0;
	a = 0;
	if (size == 0)
		return (0);
	while (i < size)
	{
		j = 0;
		while (strs[i][j])
			j++;
		a = a + j;
		i++;
	}
	i = 0;
	while (sep[i])
		i++;
	dest = (char *) malloc (sizeof(char) * (a + (i * (size - 1))));
	if (dest == 0)
		return (0);
	return (ft_strjoin_bis(size, strs, sep, dest));
}

char	*ft_strjoin_bis(int size, char **strs, char *sep, char *dest)
{
	int	i;
	int	j;
	int	b;

	i = 0;
	b = 0;
	while (b < size)
	{
		j = 0;
		while (strs[b][j])
		{
			dest[i] = strs[b][j];
			i++;
			j++;
		}
		b++;
		j = 0;
		while (sep[j] && b < size)
		{
			dest[i] = sep[j];
			i++;
			j++;
		}
	}
	return (dest);
}

int	main(void)
{
	int		size;
	char	**strs;
	char	*sep;

	size = 5;
	sep = "999";
	strs = (char **) malloc (sizeof(char *) * size);
	strs[0] = "hAllo";
	strs[1] = "ola";
	strs[2] = "fraalg";
	strs[3] = "szgshsh";
	strs[4] = "sjlhg";
	printf("%s", ft_strjoin(size, strs, sep));
	return (0);
}

