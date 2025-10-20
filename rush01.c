/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush01.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hdavid <hdavid@learner.42.tech>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 09:21:46 by hdavid            #+#    #+#             */
/*   Updated: 2025/08/30 18:42:39 by hdavid           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

void	ft_putchar(char c);

void	print_square(int x, int y, int line, int row)
{
	if (line == 1 && row == 1)
		ft_putchar('/');
	else if (line == 1 && row == x)
		ft_putchar('\\');
	else if (line == y && row == 1)
		ft_putchar('\\');
	else if (line == y && row == x)
		ft_putchar('/');
	else if (line == 1 || line == y || row == 1 || row == x)
		ft_putchar('*');
	else
		ft_putchar(' ');
}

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
			print_square(x, y, line, row);
			row ++;
		}
		ft_putchar('\n');
		line++;
	}
}
