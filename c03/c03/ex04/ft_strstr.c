/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 20:39:35 by stempels          #+#    #+#             */
/*   Updated: 2024/09/12 10:18:47 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
char	*ft_strstr(char *str, char *to_find)
{
	int		i;
	int		j;
	char	*np;

	i = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		j = 0;
		np = &str[i];
		while (to_find[j] == str[i] && to_find[j] != '\0')
		{
			i++;
			j++;
		}
		if (to_find[j] == '\0')
			return (np);
		if (j > 0)
			i--;
		i++;
	}
	return (0);
}
/*
#include <stdio.h>
int main(void)
{
	char	*str = "ghfg8ij8sfghfghfghf9ijh9ghfghfghffghf";
	char	*to_find = "ijh";
	printf("%s", ft_strstr(str, to_find));
	return (0);
}
*/
