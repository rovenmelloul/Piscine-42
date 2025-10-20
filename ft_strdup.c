/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 10:15:47 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/15 11:19:11 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

char	*ft_strdup(char *src)
{
	int		i;
	int		lenght;
	char	*copy;

	lenght = 0;
	while (src[lenght])
		lenght++;
	copy = malloc(sizeof(char) * (lenght + 1));
	if (!copy)
		return (NULL);
	i = 0;
	while (i < lenght)
	{
		copy[i] = src[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}
// int main(void)
// {
// 	char *src = "Hello World 42";
// 	char *copy;

// 	copy = ft_strdup(src);
// 	if (!copy)
// 	{
// 		printf("error");
// 		return (1);
// 	}
// 	printf ("original : %s\n", src);
// 	printf ("original : %s\n", copy);

// 	free(copy);
// 	return (0);
// }