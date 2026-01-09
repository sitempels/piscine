/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.2.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/10 15:42:27 by stempels          #+#    #+#             */
/*   Updated: 2024/09/11 09:11:46 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*prototyped function*/
char	*ft_strcapitalize(char *str)
{
	int	i;
	int	alpha;
	int	num;
	int	alphanum;

	if ('a' <= str[0] && str[0] <= 'z')
	{
		str[0] = str[0] - 32;
	}
	i = 1;
	while (str[i])
	{
		alpha = (('A' <= str[i - 1] && str[i - 1] <= 'Z') || (
					'a' <= str[i - 1] && str[i - 1] <= 'z'));
		num = ('0' <= str[i - 1] && str[i - 1] <= '9');
		alphanum = alpha || num;
		if (('a' <= str[i] && str[i] <= 'z') && !alphanum)
			str[i] = str[i] - 32;
		else if (('A' <= str[i] && str[i] <= 'Z') && alphanum)
		{
			str[i] = str[i] + 32;
		}
		i++;
	}
	return (str);
}
/*
#include <stdio.h>
int	main(void)
{
	char	str[] = "a sg Jjf kIjf+afaf:25";
	printf("%s", ft_strcapitalize(str));
	return (0);
}
*/
