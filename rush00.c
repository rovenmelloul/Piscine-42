/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdavid <hdavid@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 09:21:46 by hdavid            #+#    #+#             */
/*   Updated: 2025/08/30 16:53:21 by cclavel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	line;
	int	row;

	line = 1;
	while (line <= y)
	{
		row = 1;
		while (row <= x)
		{
			if ((row == 1 || row == x) && (line == 1 || line == y))
				ft_putchar('o');
			else if (line == 1 || line == y)
				ft_putchar('-');
			else if (row == 1 || row == x)
				ft_putchar('|');
			else
				ft_putchar(' ');
			row++;
		}
		ft_putchar('\n');
		line++;
	}
}
