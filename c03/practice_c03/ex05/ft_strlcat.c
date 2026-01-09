/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/11 10:14:22 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 16:06:16 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	int				c;
	int				a;

	i = 0;
	c = 0;
	a = 0;
	while (dest[c])
		c++;
	while (src[a])
		a++;
	while (i < size)
	{
		dest[c] = src[i];
		c++;
		i++;
	}
	dest[c] = '\0';
	return (c + a);
}
/*
#include <stdio.h>
int	main(void)
{
	char	dest[] = "Empty";
	char	src[] = "Hello";
	unsigned int	size = 4;
	printf("resultat:%s %s %u", dest, src, ft_strlcat(dest, src, size));
	return (0);
}
*/
