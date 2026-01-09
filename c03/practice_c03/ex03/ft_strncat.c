/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 20:32:35 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 17:35:32 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*ft_strncat*/
char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	int				c;
	unsigned int	i;

	c = 0;
	i = 0;
	while (dest[c])
		c++;
	while (src[i] && i < nb)
	{
		dest[c + i] = src[i];
		i++;
	}
	dest[c + i] = '\0';
	return (dest);
}

/*
#include <stdio.h>
int	main(void)
{
	char	dest[] = "Empty";
	char	src[] = "Hello";
	unsigned int	nb = 4;
	printf("resultat: %s", ft_strcat(dest, src, nb));
	return (0);
}
*/
