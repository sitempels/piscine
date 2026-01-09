/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 11:11:37 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 09:08:44 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
int	ft_str_is_printable(char	*str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] < ' ' || str[i] > '~')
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
	char	str[] = {"17"};
	printf("%d", ft_str_is_printable(str));
	return (0);
}
*/
