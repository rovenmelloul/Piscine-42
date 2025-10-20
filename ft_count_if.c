/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_if.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 18:14:36 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/11 11:36:54 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_count_if(char **tab, int length, int (*f)(char*))
{
	int	i;
	int	count;

	count = 0;
	i = 0;
	while (i < length)
	{
		if (f(tab[i]) != 0)
			count++;
		i++;
	}
	return (count);
}
// int	ft_print(char *str)
// { 
// 	int i = 0;
// 	while (str[i])
// 	{ 
// 		if (str[i] == 'a')
// 			return (1);
// 		i++;
// 	}
// 	return (0);
// }
// int main(void)
// {
// 	char *tab[] = {"hello", "apple"};
// 	int length = 2;	
// 	int result = ft_count_if(tab, length, ft_print);
// 	printf("nombre de a %d", result);	
// 	return (0);
// }