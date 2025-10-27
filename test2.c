/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test2.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 16:20:36 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/07 11:55:38 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include <unistd.h>
#include <stdio.h>

int	ft_print_error(int error)
{	
	write(2, "Error\n", 6);
	return (error); 
}
int main(int argc, char *argv[])
{
	int i;
	int error;
	
	if (argc != 2)
		return (1);
	i = 0;
	while (argv[1][i] != '\0')
		i++;
	if (!(i == 31))
	{
		i = 0;
		while (argv[1][i] != '\0')
		{
			
			if (i % 2 == 0) /*module pour dire si cest paire ou impair */
				if (!(argv[1][i] >= '1' && argv[1][i] <= '4'))
					return (ft_print_error(2));
			else	
				if (!(argv[1][i] = ' '))	
					i++;
		}
	}
	printf("%s\n", argv[1]);
	return (0);
}
