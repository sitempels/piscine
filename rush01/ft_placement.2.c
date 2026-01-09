/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_placement.2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/15 08:41:04 by stempels          #+#    #+#             */
/*   Updated: 2024/09/15 16:12:31 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	ft_check_line(int solution_tab, int parameter[4][4]);

int	placement_setup(/*int tableau[4][4]*/, int parameter)
{//A RENDRE RECURSIVE !!!
	//?check ligne possible !-> error
	//place tour absolue -> IN DEV(simon) in ft_check.c
	while (tableau[Y][X])
	{
		int	tb[3][4];
		int	solution_tab[4];
		int	i;

		i = 0;
		//checker tour deja iplacee
			while (i < 4)
			{	
    			tb[0][i] = i + 1;
    			tb[1][i] = 0;
    			i++;
			}
	  	place_tower(tableau[Y][X], tb, solution_tab, parameter);
		//check if line solution existe !-> error
	}
	y++;
}
//tableau en YX
int place_tower(/*int tableau[4][4]*/,int tb[3][4], int solution_tab[4], int parameter[4][4])
{
  int	i;
  
  i = 0;
  while (i <= 3)
  {// check for no solution somewhere
	//checker place valable sans tour)
	  if (tb[1][i] == 0)
		{
			tb[1][i] = 1;
			solution_tab[i] = tb[0][i];
			if (ft_check_full == 1)
			{	
				if (ft_check_line(solution_tab, parameter, X)
				{
					//copy line solution ? cdt break boucle
				}
			}
			place_tower(tableau, tb, solution_tab, parameter);
			tb[1][i] = 0;
			solution_tab[i] = 0;
		}
  		i++;
	}
  return (/*return line solution*/);
}

int main() {
  int tableau[4][4];
  int i;
  int j;
  int size_cb = 4;
  int cb = size_cb + 2;
  
  i = 0;
  while (i < 2)
  {
    j = 0;
    while (j < 6)
    {
      tableau[i][j] = 0;
      j++;
    }
    i++;
  }
  tableau[0][0] = 1;
  tableau[1][0] = 2;
  tableau[0][cb - 1] = 4;
  tableau[1][cb - 1] = 4;
  placement(tableau, cb);
  return 0;
}
