/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_space_space.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 16:29:49 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/14 16:16:33 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_length_str(char *str);
void	memory_error(void);

char	*ft_space_space(char *str)
{
	int		i;
	int		j;
	char	*result;

	result = malloc(ft_length_str(str) + 1);
	if (result == NULL)
		memory_error();
	i = 0;
	j = 0;
	while (str[i] == ' ')
		i++;
	while (str[i])
	{
		if (str[i] != ' ' || (j > 0 && result[j - 1] != ' '))
		{
			result[j] = str[i];
			j++;
		}
		i++;
	}
	if (j > 0 && result[j - 1] == ' ')
		j--;
	result[j] = '\0';
	return (result);
}
