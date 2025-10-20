/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_decompose_nbr.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 22:03:06 by rcastel           #+#    #+#             */
/*   Updated: 2025/09/14 16:13:48 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

void	ft_fill_two_d(char two_d_nbr[2], char digit);
void	ft_fill_three_d(char three_d_nbr[3], char digit1, char digit2);
void	ft_fill_power_of_ten(char power_of_ten[40], int pow);
int		ft_length_str(char *str);
int		ft_find_index(char **arr, int lenght, char *str);
void	memory_error(void);

void	ft_zero(int **arr, char **dict, int indxs[5])
{
	char	two_d_nbr[2];

	ft_fill_two_d(two_d_nbr, '0');
	(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], two_d_nbr);
}

void	ft_mod2(int **arr, char *nbr, char **dict, int indxs[5])
{
	char	two_d_nbr[2];

	if (*nbr == '0')
		return ;
	indxs[3] = 1;
	ft_fill_two_d(two_d_nbr, *nbr);
	(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], two_d_nbr);
	(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], "100");
}

void	ft_mod1(int **arr, char *nbr, char **dict, int indxs[5])
{
	char	three_d_nbr[3];

	indxs[2] = 0;
	if (*nbr == '0')
		return ;
	if (*nbr == '1' && *(nbr + 1) != '0')
	{
		indxs[2] = 1;
		return ;
	}
	indxs[2] = 0;
	indxs[3] = 1;
	ft_fill_three_d(three_d_nbr, *nbr, '0');
	(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], three_d_nbr);
}

void	ft_mod0(int **arr, char *nbr, char **dict, int indxs[5])
{
	char	powers_of_ten[40];
	char	two_d_nbr[2];
	char	three_d_nbr[3];

	if (indxs[2])
	{
		ft_fill_three_d(three_d_nbr, '1', *nbr);
		indxs[3] = 1;
		(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], three_d_nbr);
	}
	else if (*nbr != '0')
	{
		ft_fill_two_d(two_d_nbr, *nbr);
		indxs[3] = 1;
		(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], two_d_nbr);
	}
	if (indxs[0] == 0)
		return ;
	ft_fill_power_of_ten(powers_of_ten, indxs[0]);
	if (indxs[3])
		(*arr)[indxs[1]++] = ft_find_index(dict, indxs[4], powers_of_ten);
	indxs[3] = 0;
}

int	ft_decompose_nbr(int **arr, char *nbr, char **dict, int dict_size)
{
	int	idxs_pow10_idxarr_1020_print[5];

	idxs_pow10_idxarr_1020_print[0] = (ft_length_str(nbr) - 1);
	idxs_pow10_idxarr_1020_print[2] = 0;
	idxs_pow10_idxarr_1020_print[3] = 0;
	idxs_pow10_idxarr_1020_print[1] = 0;
	idxs_pow10_idxarr_1020_print[4] = dict_size;
	*arr = malloc(2 * idxs_pow10_idxarr_1020_print[0] * sizeof(int) + 12);
	if (*arr == NULL)
		memory_error();
	if (*nbr == '0')
		ft_zero(arr, dict, idxs_pow10_idxarr_1020_print);
	while (*nbr)
	{
		if (idxs_pow10_idxarr_1020_print[0] % 3 == 2)
			ft_mod2(arr, nbr, dict, idxs_pow10_idxarr_1020_print);
		if (idxs_pow10_idxarr_1020_print[0] % 3 == 1)
			ft_mod1(arr, nbr, dict, idxs_pow10_idxarr_1020_print);
		if (idxs_pow10_idxarr_1020_print[0] % 3 == 0)
			ft_mod0(arr, nbr, dict, idxs_pow10_idxarr_1020_print);
		nbr++;
		idxs_pow10_idxarr_1020_print[0]--;
	}
	return (idxs_pow10_idxarr_1020_print[1]);
}
