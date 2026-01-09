/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lhobe <lhobe@student.s19.be>               +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 08:10:36 by lhobe             #+#    #+#             */
/*   Updated: 2024/09/08 15:37:36 by pyarova          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);
void	ft_putstr(char *str);
int		ft_inptcheck(int x, int y);
void	ft_print_fig01(int x, int y);

void	rush(int x, int y)
{
	if (ft_inptcheck(x, y) != 0)
		ft_print_fig01(x, y);
}

void	ft_print_fig01(int x, int y)
{
	int		i;
	int		j;

	j = 1;
	while (j <= y)
	{
		i = 1;
		while (i <= x)
		{
			if ((i == 1 && j == 1) || (
					j == y && j != 1 && i == x && i != 1))
				ft_putchar('/');
			else if ((i != 1 && i != x) && (j != 1 && j != y))
				ft_putchar(' ');
			else if ((i == 1 && j == y) || (i == x && j == 1))
				ft_putchar('\\');
			else
				ft_putchar('*');
			i++;
		}
		ft_putchar('\n');
		j++;
	}
}

void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		ft_putchar(str[i]);
		i++;
	}
}

int	ft_inptcheck(int x, int y)
{
	char	*msg0[45];
	char	*msg1[35];

	if (x < 0 || y < 0)
	{
		msg0[0] = "Wrong input: you need to input positive numbers!\n";
		ft_putstr(msg0[0]);
		return (0);
	}
	else if (x == 0 || y == 0)
	{
		msg1[0] = "You input '0', so you get nothing!\n";
		ft_putstr(msg1[0]);
		return (0);
	}
	else
		return (1);
}
