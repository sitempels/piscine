/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_input_handler.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: stempels <stempels@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 20:08:40 by stempels          #+#    #+#             */
/*   Updated: 2024/09/22 15:52:37 by stempels         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	ft_input_cleaner(char *str)
{
	int	i;
	int	sign;
	int	start;

	i = 0;
	sign = 1;
	while (str[i] == 32 || (9 <= str[i] && str[i] >= 13))
		i++;
	if (str[i] == 43 || str[i] == 45)
	{
		if (str[i] == 45)
			sign = -1;
		i++;
	}
	if (48 <= str[i] && str[i] <= 57)
		return (sign * i);
	return (0);
}

char	ft_input_assembler(char *str, int m, int start)
{
	int	n;

	while (m >= 0)
	{
		m = m - 1;
		n = m;
		input[m] = (char *) malloc (sizeof(char) * 4);
		if (input[m] == NULL)
			return (/*code erreur*/);
		input[m][4] = '\0';
		j = 0;
		while (j <= 3)
		{
	/*		input[m - 1][j] = str[start + j + ((n - m) * 3)]; -> a inverser*/
			j++;
		}
		m--;
	}
	return (input);
}

char	ft_input_segmenter(char *str)
{
	int		i;
	int		m;
	int		start;
	char	**input;

	start = ft_input_cleaner(str);
	if (start <= 0)
		return (/*code error*/);
	i = start;
	while (48 <= str[i] && str[i] <= 57)
		i++;
	end = i;
	if ((i - start) % 3 != 0)
		m = (i - ((i - start) % 3) + 3) / 3;
	**input = (char **) malloc (sizeof(char *) * m);
	if (**input == NULL)
		return (/*code error*/);
	*input[m] = '\0';
	ft_input_assembler(str, m, start);
	return (input);
}
