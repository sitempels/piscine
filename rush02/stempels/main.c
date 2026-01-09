/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 13:37:19 by stempels          #+#    #+#             */
/*   Updated: 2024/09/21 17:59:34 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>

int ft_atoi(char *str);
int	ft_atoi2(char *str);

int	main(int argc, char **argv)
{
	int	i;
	printf("%d\n", argc);
	printf("%s\n", argv[1]);
	if (ft_atoi(argv[1]) <= 0)
	{
		write(1, "Error", 5);
		write(1, "\n", 1);
		return (0);
	}
	argv[0] = "rush-02";
	if (argc == 2)
	{
		/*ft_rush02(**argv);*/
		printf("%s\n", argv[0]);
	}
	if (argc != 2)
	{
		if (argc == 1)
			write(1, "Too few argument !", 18);
		if (argc > 2)
			write(1, "Too many argument !", 19);
		write(1, "\n", 1);
		return (0);
	}
}

int	ft_atoi(char *str)
{
	
























}
