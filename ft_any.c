/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_any.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 15:45:47 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/11 11:35:38 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_any(char **tab, int (*f)(char*))
{
	int	i;

	i = 0;
	while (tab[i])
	{
		if (f(tab[i]) != 0)
			return (1);
		i++;
	}
	return (0);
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
// int	main(void)
// {
// 	char *tab[] = {"hello", "apple", NULL};
// 	if (ft_any(tab, ft_print))
// 		printf("au moins un 'a'");
// 	else 
// 		printf("pas de 'a'");

// 	return (0);
// }
