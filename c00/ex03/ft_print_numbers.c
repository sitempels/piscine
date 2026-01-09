/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_numbers.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/04 11:22:57 by stempels          #+#    #+#             */
/*   Updated: 2024/09/04 20:30:33 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>	

//prototyped function
void	ft_print_numbers(void)
{
	char	i;

	i = '0';
	while (i <= '9')
	{
		write (1, &i, 1);
		i++;
	}
}

/*int	main(void)
{
	ft_print_numbers();
	return (0);
}*/
