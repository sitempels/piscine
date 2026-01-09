/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   output_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 10:50:11 by stempels          #+#    #+#             */
/*   Updated: 2024/09/22 15:59:20 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*TO DO:
 * read and verify dico
 * store and prepare dico output
 	- malloc tableau
	- store each combinaison key/content
 *	compare input key to output key
 *	write result
 *	handle error & close program correctly
 *	FREE && CLOSE everything !!!*/

void	ft_coupler(char **instr, char ***key_word)
{
	int	i;
	int	j;
	int	nbrtriplet;

	i = 0;
	j = 0;
	while (*str[j])
		j++;
	nbrtriplet = j;
	if (nbrtriplet == 1 && (str[j - 1][0] == 0 && str[j - 1][1] == 0 && str[j][2] == 0))
	{
		write (1, &key_word[0][0][1], &key_word[0][0][2]);
		return ;
	}
	while (j >= 0)
	{
		if (j < nbrtriplet)
		{
			write (1, ' ', 1);
		}
		ft_printer(*instr[j], ***key_word, i);
		j--;
	}
}

void	ft_printer(char *str, char ***key_word, int i)
{
	while (str[i]) /*A diviser*/
	{
		write(1, ' ', 1);
		if (str[i] == 0)
			i++;
		if (i == 0)
		{
			write (1, &key_word[0][str[i]][1], &key_word[0][str[i]][2]);
			write (1, ' ', 1);
			write (1, &key_word[3][0][1], &key_word[3][0][2]);
		}
		if (i == 1)
		{
			if (str[i] == 1)
			{
				write (1, &key_word[1][str[2]][1], &key_word[1][str[2][2]);
				break ;
			}
			else
				write (1, &key_word[2][str[i] - 2][1], &key_word[2][str[i] - 2][2]);
		}
		if (i == 2)
			write (1, &key_word[0][str[i][1], &key_word[0][str[i][2]);
		i++;
	}
}
