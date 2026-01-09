/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 19:51:40 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 16:05:19 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*ft_strcat*/
char	*ft_strcat(char *dest, char *src)
{
	int	c;
	int	i;

	i = 0;
	c = 0;
	while (dest[c])
		c++;
	while (src[i])
	{
		dest[c] = src[i];
		c++;
		i++;
	}
	dest[c] = '\0';
	return (dest);
}
/*
#include <stdio.h>
int	main(void)
{
	char	dest[] = "Empty";
	char	src[] = "Hello";
	printf("resultat: %s", ft_strcat(dest, src));
	return (0);
}
*/
