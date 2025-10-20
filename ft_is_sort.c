/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 18:54:58 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/11 13:58:51 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_is_sort(int *tab, int length, int (*f)(int, int))
{
	int	i;
	int	ascending;
	int	descending;

	ascending = 1;
	descending = 1;
	i = 0;
	while (i < length - 1)
	{
		if (f(tab[i], tab[i + 1]) > 0)
			ascending = 0;
		if (f(tab[i], tab[i + 1]) < 0)
			descending = 0;
		i++;
	}
	return (ascending || descending);
}
//  int ft_print(int a, int b)
// {
// 	return (a - b);
// }
//  int main(void)
// {
//  	int tab1[] = {1, 8, 4, 3};
//  	int tab2[] = {4, 3, 2, 1};	
// 	printf("tab1 : %d\n", ft_is_sort(tab1, 4, ft_print));
// 	printf("tab2 : %d\n", ft_is_sort(tab2, 4, ft_print));
// }