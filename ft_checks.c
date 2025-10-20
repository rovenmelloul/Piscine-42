/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_checks.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 15:04:08 by rcastel           #+#    #+#             */
/*   Updated: 2025/09/14 16:27:58 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

void	memory_error(void)
{
	write(2, "Memory Error\n", 13);
	exit(1);
}

void	simple_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	simple_check_input(int argc, char **argv, int indx_nbr)
{
	int	index;

	if (argc != 2 && argc != 3)
		simple_error();
	if (argv[indx_nbr][0] == 0)
		simple_error();
	if (argv[indx_nbr][0] == '0' && argv[indx_nbr][1] != 0)
		simple_error();
	index = 0;
	while (argv[indx_nbr][index] != '\0')
	{
		if (!(argv[indx_nbr][index] >= '0' && argv[indx_nbr][index] <= '9'))
			simple_error();
		index++;
	}
}

void	check_uncomplete_line(char *buffer)
{
	int	newline;
	int	empty_line;

	newline = 1;
	empty_line = 1;
	while (*buffer)
	{
		if (*buffer != '\n')
			empty_line = 0;
		if (*buffer == ':')
			newline = 0;
		if (*buffer == '\n')
		{
			if (newline == 1 && !empty_line)
			{
				write(2, "Dict Error\n", 11);
				exit(1);
			}
			newline = 1;
			empty_line = 1;
		}
		buffer++;
	}
}
