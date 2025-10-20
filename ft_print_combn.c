/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/29 11:43:11 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/01 13:09:16 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	print_numbers(int combi[], int n, int lastnumb)
{
	int	i;

	i = 0;
	while (i < n)
	{
		ft_putchar(combi[i] + '0');
		i ++;
	}
	if (!lastnumb)
		write(1, ", ", 2);
}

void	next_digit(int combi[], int n)
{
	int	i;
	int	lastnumb;
	int	j;

	while (1)
	{
		lastnumb = (combi[0] == 10 - n);
		print_numbers(combi, n, lastnumb);
		if (lastnumb)
			break ;
		i = n - 1;
		while (i >= 0 && combi[i] == 9 - (n - 1 - i))
			i --;
		combi[i] += 1;
		j = i + 1;
		while (j < n)
		{
			combi[j] = combi[j - 1] + 1;
			j++;
		}
	}
}

void	ft_print_combn(int n)
{
	int	combi[10];
	int	i;

	if (n <= 0 || n > 9)
		return ;
	i = 0;
	while (i < n)
	{
		combi[i] = i;
		i++;
	}
	next_digit(combi, n);
}
