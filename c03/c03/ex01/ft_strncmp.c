/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 19:23:53 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 16:44:19 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
int	ft_strncmp(char	*s1, char *s2, unsigned int n)
{
	int				res;
	unsigned int	i;

	i = 0;
	res = 0;
	while ((s1[i] && s2[i]) && i < n)
	{
		res = s1[i] - s2[i];
		if (res != 0)
			return (res);
		i++;
	}
	if (i < n)
		return (s1[i] - s2[i]);
	return (res);
}
/*
#include <stdio.h>
int	main(void)
{
	printf("resultat: %d", ft_strncmp("Hello", "Hellooooooo", 10));
	return (0);
}
*/
