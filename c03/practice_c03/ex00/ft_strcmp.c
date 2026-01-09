/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 18:35:58 by stempels          #+#    #+#             */
/*   Updated: 2024/09/17 15:02:08 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
int	ft_strcmp(char *s1, char *s2)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (s1[i] || s2[i])
	{
		res = s1[i] - s2[i];
		if (res != 0)
			return (res);
		else
			i++;
	}
	return (res);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("resultat: %d", ft_strcmp("Hellor", "Hello"));
	return (0);
}
*/
