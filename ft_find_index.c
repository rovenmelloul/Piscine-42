/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_index.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 15:12:41 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/14 15:06:17 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

int	ft_compare(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	return (s1[i] - s2[i]);
}

int	ft_find_index(char **arr, int lenght, char *str)
{
	int	i;

	i = 0;
	while (i < lenght)
	{
		if (ft_compare(arr[i], str) == 0)
			return (i + 1);
		i++;
	}
	write(2, "Dict Error\n", 11);
	exit(1);
	return (0);
}
