/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_foreach.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 14:56:18 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/11 11:28:09 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

void	ft_foreach(int *tab, int length, void (*f)(int))
{
	int	i;

	i = 0;
	while (i < length)
	{
		f(tab[i]);
		i++;
	}
}

// void	ft_print(int x)
// {
// 	printf("%d\n", x);
// }

// void	ft_print2(int x)
// {
// 	printf("%d\n", x * x);
// }
// int main(void)
// {
// 	int tab[3] = {1, 35, 45};
// 	ft_foreach(tab, 3, &ft_print);
// 	ft_foreach(tab, 3, &ft_print2);
// 	return (0);
// }