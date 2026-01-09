/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_placement.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 13:56:41 by stempels          #+#    #+#             */
/*   Updated: 2024/09/14 18:56:26 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* */
int	ft_placement(int	tableau[y][x])
{
	/*checker si case vide*/
	int	tower_tp[1][3];

	tower_tp = {	{1,2,3,4}
					{0,0,0,0}};
//	check_tower_plac2e
/*A REECRIRE!!!*/
	while (tower_tp[0][i])
	{
		j = 0;
		while (tableau[y][x + j])
		{
			if (tableau[y][x + j] == tower_tp[0][i])
				tower_tp[1][i] = 1;
			j++;
		}
		i++;
	}

//	place new tower
/*A REECRIRE*/
	
	while (tableau[x][y])
	{
		j = 0;
		while (tower_tp[1][j])
		{
			if (tower_tp[1][j] == '0')
			{
				tableau[x][y] = tower_tp[0][j];
				if (ft_check_colomn(tableau[x][y])) == 1)
					tower_tp[1][j] = 1;
				if (ft_check_full_tower(tower_tp) == 1)

				if (ft_check_tower_sight(sdghlg) == 1)	
					break;
			}
			j++;
		}
		i++;
	}
	
	
	
	check tower
		repeat
}
