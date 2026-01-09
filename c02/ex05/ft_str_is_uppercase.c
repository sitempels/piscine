/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 11:00:35 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 08:58:11 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
int	ft_str_is_uppercase(char	*str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < 'A' || 'Z' < str[i])
			return (0);
		else
			i++;
	}
	return (1);
}
/*
#include <stdio.h>
int	main(void)
{
	char	str[] = "F";
	printf("%d", ft_str_is_uppercase(str));
	return (0);
}
*/
