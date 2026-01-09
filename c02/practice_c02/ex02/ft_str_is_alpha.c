/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 17:36:38 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 08:54:59 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*#include <stdio.h>*/
/*prototyped function*/
int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] < 'a' || 'z' < str[i]) && (str[i] < 'A' || 'Z' < str[i]))
			return (0);
		else
			i++;
	}
	return (1);
}
/*
int	main(void)
{
	char	str[] = ":A";
	printf("%d", ft_str_is_alpha(str));
	return (0);
}
*/
