/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdavid <hdavid@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 09:21:46 by hdavid            #+#    #+#             */
/*   Updated: 2025/08/30 17:40:45 by cclavel          ###   ########.fr       */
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
			if ((line == 1 && row == 1) || (line == y && row == 1))
				ft_putchar('A');
			else if ((line == 1 && row == x) || (line == y && row == x))
				ft_putchar('C');
			else if (line == 1 || line == y || row == 1 || row == x)
				ft_putchar('B');
			else
				ft_putchar(' ');
			row++;
		}
		ft_putchar('\n');
		line++;
	}
}
