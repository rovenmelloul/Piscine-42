/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 17:08:28 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/04 17:47:28 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdio.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
// int	main(void)
// {
// 	char test[] = "Hello";
// 	char test2[] = "bienvienue allo";
// 	printf("'%s' : %d\n", test, ft_strlen(test));
// 	printf("'%s' : %d\n", test2, ft_strlen(test2));
// 	return (0);
// }