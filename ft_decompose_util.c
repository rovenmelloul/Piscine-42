/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_decompose_util.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 22:05:32 by rcastel           #+#    #+#             */
/*   Updated: 2025/09/13 22:56:55 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_length_str(char *str)
{
	int	count;

	count = 0;
	while (str[count] != 0)
		count++;
	return (count);
}

void	ft_fill_two_d(char two_d_nbr[2], char digit)
{
	two_d_nbr[0] = digit;
	two_d_nbr[1] = 0;
}

void	ft_fill_three_d(char three_d_nbr[3], char digit1, char digit2)
{
	three_d_nbr[0] = digit1;
	three_d_nbr[1] = digit2;
	three_d_nbr[2] = 0;
}

void	ft_fill_power_of_ten(char power_of_ten[40], int pow)
{
	int	count;

	count = 1;
	power_of_ten[0] = '1';
	while (count != pow + 1)
		power_of_ten[count++] = '0';
	power_of_ten[count] = 0;
}
