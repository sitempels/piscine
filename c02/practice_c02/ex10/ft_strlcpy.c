/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 14:28:51 by stempels          #+#    #+#             */
/*   Updated: 2024/09/12 17:16:29 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	comptsrc;

	i = 0;
	comptsrc = 0;
	while (src[comptsrc])
		comptsrc++;
	while (dest[c])
		c++;
	if (size == 0)
		return (comptsrc);
	while (str[i] && i + 1 < size)
	{
		dest[c + i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (comptsrc);
}
/*
#include <stdio.h>
int	main(void)
{
	char	src[] = "HelloHello";
	char	dest[] = "emptyemptyempty";
	unsigned int	size;

	size = 13;
	printf("Source: %s Destination: %s %d \n", src, dest, size);
	return (0);
}
*/
