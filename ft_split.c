/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 12:18:28 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/17 18:20:59 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int ft_sep(char c, char *charset)
{
	int i;

	i = 0;
	while (charset[i] != '\0')
	{
		if (charset[i] == c)
			return (1);
		i++;
	}
	return (0);
}
int	ft_count( char *str, char *charset)
{
	int i;
	int count;

	i = 0;
	count = 0;
	while (str[i] != '\0')
	{
		if (ft_sep(str[i], charset) == 0)
			count++;
			i++;
		while (ft_sep(str[i], charset) == 0)
			i++;
		while (ft_sep(str[i], charset) == 1)
			i++;

	}
	printf("%d\n",count);
}

char **ft_split(char *str, char *charset)
{
	ft_count(str, charset);
}

int	main(void)
{
	char *charset;
	char *str;

	charset = " ";
	str = "hello my name is      rovennnn";
	ft_split(str, charset);

}