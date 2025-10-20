/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_trim.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 11:20:38 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/14 15:06:27 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_length_str(char *str);

int	is_space(char c)
{
	if (c == ' ')
		return (1);
	if (c >= 9 && c <= 13)
		return (1);
	return (0);
}

void	ft_trim_loop(char **p_result, char *str, int indexes[2])
{
	while (is_space(str[indexes[0]]))
		indexes[0]++;
	if (str[indexes[0]] == '-' || str[indexes[0]] == '+')
	{
		if (str[indexes[0]] == '-')
			(*p_result)[indexes[1]++] = str[indexes[0]];
		indexes[0]++;
	}
	if (str[indexes[0]] < '0' || str[indexes[0]] > '9')
	{
		write(2, "Dict Error\n", 12);
		exit(1);
	}
	while (str[indexes[0]])
	{
		if (str[indexes[0]] >= '0' && str[indexes[0]] <= '9')
			(*p_result)[indexes[1]++] = str[indexes[0]];
		else
			break ;
		indexes[0]++;
	}
	(*p_result)[indexes[1]] = '\0';
}

char	*ft_trim(char *str)
{
	char	*result;
	int		indexes[2];

	indexes[0] = 0;
	indexes[1] = 0;
	result = malloc(ft_length_str(str) + 1);
	if (result == NULL)
	{
		result = malloc(ft_length_str(str) + 1);
		if (result == NULL)
		{
			write(2, "Memory Error\n", 13);
			exit(1);
		}
	}
	ft_trim_loop(&result, str, indexes);
	return (result);
}
