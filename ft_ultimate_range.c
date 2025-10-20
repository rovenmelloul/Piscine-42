/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:30:13 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/15 18:03:24 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(sizeof(int) * (max - min));
	if (!*range)
		return (-1);
	i = 0;
	while (i < (max - min))
	{
		(*range)[i] = min + i;
		i++;
	}
	return (max - min);
}

// int	main(void)
// {
// 	int *tab;
// 	int size;
// 	int i;
// 	size = ft_ultimate_range(&tab, 5, 10);
// 	if (size == -1)
// 	{
// 		printf("Erreur malloc\n");
// 		return (1);
// 	}
// 	if (size == 0)
// 	{
// 		printf("min >= max\n");
// 		return (0);
// 	}
// 	printf("Taille : %d\n", size);
// 	i = 0;
// 	while (i < size)
// 	{
// 		printf("%d ", tab[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	free(tab);
// 	return (0);
// }