/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 17:45:02 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 08:55:15 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
/*#include <stdio.h>*/
/*prototyped function*/
int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (('0' > str[i]) || (str[i] > '9'))
			return (0);
		else
			i++;
	}
	return (1);
}
/*
int	main(void)
{
	char	str[5];
	printf("%d", ft_str_is_numeric(str));
	return (0);
}
*/
