/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_v2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/20 09:36:07 by stempels          #+#    #+#             */
/*   Updated: 2024/09/26 13:59:16 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

char	**ft_allocation(char **result, char *str, char *charset);
int		ft_if_charset(char str, char *charset);
int		ft_in_word(char *str, char *charset);

char	**ft_split(char *str, char *charset)
{
	int		i;
	int		count;
	char	**result;
	int		in_word;

	i = 0;
	count = 0;
	in_word = 0;
	if (charset == 0 || str == 0)
		return (0);
	while (ft_in_word(str, charset) == 1)
		count++;
	result = (char **) malloc (sizeof(char *) * (count + 1));
	if (result == NULL)
		return (0);
	result[count + 1] = "\0";
	return (ft_allocation(result, str, charset));
//	return (0);
}

char	**ft_allocation(char **result, char *str, char *charset)
{
	int		i;
	int		j;
	int		start;
	int		in_word;

	i = 0;
	while (str[i])
	{
		in_word = ft_in_word(&str[i], charset);
		if (!ft_if_charset(str[i], charset) && in_word == 0)
			start = i;
		if (ft_if_charset(str[i], charset) && in_word == 1)
		{
			*result = (char *) malloc (sizeof(char) * (i - start + 1));
			if (result == NULL)
				return (0);
			j = 0;
			while (i >= start + j)
			{
				result[j] = &str[start + j];
				j++;
			}
			*result[j] = '\0';
		}
		i++;
	}
	return (result);
}

int	ft_if_charset(char str, char *charset)
{
	int		i;

	i = 0;
	while (charset[i])
	{
		if (str == charset[i])
			return (1);
		i++;
	}
	return (0);
}

int	ft_in_word(char *str, char *charset)
{
	int	i;
	int	in_word;
	int	start;

	i = 0;
	in_word = 0;
	while (str[i])
	{
		if (ft_if_charset(str[i], charset) && in_word == 1)
			in_word = 0;
		else if (!ft_if_charset(str[i], charset) && in_word == 0)
		{
			in_word = 1;
			start = i;
		}
		i++;
	}
	return (in_word);
}

int	main(void)
{
	int		size;
	char	*strs;
	char	*sep;
	int		i;

	i = 0;
	size = 47;
	sep = "999";
	strs = (char *) malloc (sizeof(char) * size);
	strs = "hAllo999test999test29999test3999test 4 999test5";
	while (i < 6)
	{
		printf("%s\n", ft_split(strs, sep)[i]);
		i++;
	}
	return (0);
}
