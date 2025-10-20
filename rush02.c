/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 17:15:15 by rmelloul          #+#    #+#             */
/*   Updated: 2025/08/30 17:46:36 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	rush(int x, int y)
{
	int	line;
	int	row;

	line = 0;
	while (line < y)
	{
		row = 0;
		while (row < x)
		{
			if ((line == 0 && row == 0) || (line == 0 && row == x - 1))
				ft_putchar('A');
			else if ((line == y - 1 && row == 0)
				|| (line == y - 1 && row == x - 1))
				ft_putchar('C');
			else if (line == 0 || line == y -1 || row == 0 || row == x - 1)
				ft_putchar('B');
			else
				ft_putchar(' ');
			row++;
		}
		ft_putchar('\n');
		line++;
	}
}
