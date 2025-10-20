/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_map.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 11:55:42 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/11 11:33:03 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
// #include <stdio.h>

int	*ft_map(int *tab, int length, int (*f)(int))
{
	int	i;
	int	*newtab;

	newtab = (int *)malloc(sizeof(int) * length);
	if (!newtab)
		return (NULL);
	i = 0;
	while (i < length)
	{
		newtab[i] = f(tab[i]);
		i++;
	}
	return (newtab);
}
// int	ft_newprint(int x)
// {
// 	return x * x;
// }
// int	main(void)
// {
// 	int tab[3] = {1, 2, 3};
// 	int length = 3;
// 	int i;
// 	int *result;	
// 	i = 0;
// 	result = ft_map(tab, length, ft_newprint);
// 	if (!result)
// 	{
// 		printf("erreur");
// 		return (1);
// 	}
// 	while (i < length)
// 	{
// 		printf("%d ", result[i]);
// 		i++;
// 	}
// 	printf("\n");
// 	free(result);
// 	return (0);
// }