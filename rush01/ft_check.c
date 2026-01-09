/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checkTower.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 11:27:01 by stempels          #+#    #+#             */
/*   Updated: 2024/09/15 16:15:50 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*nbt = number of tower to find, size_cb = size of checkboard*/
/*A REECRIRE!!!*/
int	ft_check_line(int solution_tab[4], int parameter[4][4], int X)
{
	int		check;
	int		b;
	int		c;

	check = 0;
	a = 2;
	b = 0;
	while (solution_tab[b] != 4)
	{
		c = solution_tab[b];
		if (solution_tab[b] > c)
		{
			c = solution_tab[b];
			check++;
		}
		b++;
	}
	if (check == ((parameter[3][X]) - 1)
		return (1);
	return (0);
}

int	ft_check_colomn(int solution_tab[0][4], int parameter[4][4], int X)
{
	int		check;
	int		a;
	int		b;
	int		c;

	check = 0;
	a = 2;
	b = 0;
	while (solution_tab[a][b] != 4)
	{
		c = solution_tab[a][b];
		if (solution_tab[a][b] > c)
		{
			c = solution_tab[a][b];
			check++;
		}
		i++;
	}
	if (check == ((parameter[1][X]) - 1)
		return (1);
	return (0);
}

/**/
int	ft_check_tower_line()
{
	
}
/*check colomn*/
/*A REECRIRE!!!*/
int	ft_check_colomn(int place_tableau[a][b])
{
	int	c;

	c = a;
	while (place_tableau[a][b] != place_tableau[c][b] && c <= 4)
		c++;
	if (c > 4)
		return (1);
	return (0);
}
/*check full_tower*/
/*A REECRIRE*/
int	ft_check_full_tower(int	tower_tp[a][b])
{
	int	i;
	int	count_tower;

	i = 0;
	count_tower = 0;
	while (tower_tp[1][i])
	{
		count_tower = count_tower + tower_tp[1][i];
		i++;
	}
	if (count_tower = cb)
		return (1);
	else
		return (0);
}

/*place tour absolue*/
int	place_abs_tower(int	parameter, int tb[3][4], solution_tab[4])
{
	while (i < ?)
		if (parameter[2][Y] == 1)
		{
			solution_tab[0] = 4;
			tb[1][3] = 1;
			tb[2][0] = 4;
		}
		if (parameter[2][Y] == 4)
			solution_tab[] = {1,2,3,4};
		/*	while (tb[1][i])
				tb[1][i] = 1;
				tb[2][i] = */
}
