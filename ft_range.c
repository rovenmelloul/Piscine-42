/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 11:17:56 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/15 18:03:48 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	*tab;

	if (min >= max)
		return (NULL);
	tab = 0;
	tab = malloc(sizeof(int) * (max - min));
	if (!tab)
		return (NULL);
	i = 0;
	while (i < (max - min))
	{
		tab[i] = min + i;
		i++;
	}
	return (tab);
}

// int	main(void)
// {
// 	int i;
// 	int min;
// 	int max;
// 	int *tab;
// 	tab = 0;
// 	min = 4;
// 	max = 9;
// 	tab = ft_range(min, max);
// 	i = 0;
// 	while (i < (max - min))
// 	{
// 		printf("%d\n", tab[i]);
// 		i++;
// 	}
// 	free(tab);
// 	tab = 0;
// 	return (0);
// }