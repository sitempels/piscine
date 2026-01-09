/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/19 14:50:09 by stempels          #+#    #+#             */
/*   Updated: 2024/09/26 13:58:59 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		i;
	int		j;
	int		count;
	result = declaration_function(char *str, char *charset, char **result)
	return (result);
}

int	declaration_function(char *str, char *charset)
{
	char	index[2];
	int		count;

	count = 0;
	result = ft_split_creator(count, str, index, result)
	return (result);
}

char	**ft_split_creator(int count, char *str, char *index, char **result)
{
	int i;

	if (str[i] == '\0')
	{
		result = (char **) malloc (sizeof(char *) * count);
		return (result);
	}
	if (!ft_in_charset && (ft_in_charset(str[i - 1]) || i = 0))
		count++;
	ft_split_creator(count, str[i++], index);
	if (!ft_in_charset && (ft_in_charset(str[i + 1]) || str[i + 1] == '\0')))
		index[1] = i;
	if (!ft_in_charset && (ft_in_charset(str[i - 1]) || i == 0))
		index[0] = i;
	*result = (char *) malloc (sizeof(char) * (index[0] - index[1] + 1))
	if (result == NULL)
		return (NULL);
	result[i] = ft_strcopy();
	return (result);
}

int	ft_in_charset(char str, char *charset)
{
	int i;
	int	j;

	while (charset[i])
	{
		if (str == charset[i])
		   return (1);
		else
			return (0);	
	}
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
