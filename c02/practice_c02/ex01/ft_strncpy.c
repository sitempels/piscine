/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/09 15:55:57 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 14:08:17 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
/*prototyped*/
char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;
	unsigned int	j;

	if (n == 0)
		return (dest);
	i = 0;
	j = 0;
	while (i < n)
	{
		if (src[j] != '\0')
		{
			dest[i] = src[j];
			j++;
		}
		else
		{
			dest[i] = '\0';
		}
		i++;
	}
	return (dest);
}

/*
int	main(void)
{
	char	src[] = "Helloi555555555555555555";
	char	dest[12] = "emptyempty";

	printf("Source: %s Destination: %s\n", src, dest);
	ft_strncpy(dest, src, 15);
	printf("Source: %s Destination: %s\n", src, dest);
	return (0);
}*/
