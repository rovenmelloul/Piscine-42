/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 18:13:12 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/16 17:18:20 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_strlen(char *str)
{
	int 	i;
	
	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}
int ft_total_len(int size, char **strs, char *sep)
{
	int len;
	int i;
	
	len = 0;
	i = 0;
	while ( i < size)
	{
		len += ft_strlen(strs[i]);
		if (i < size - 1)
			len += ft_strlen(sep);
		i++;
	}
}	
char	*ft_strjoin(int size, char **strs, char *sep)
{
	char *res;
	int	len;
	int	i;
	int	j;
	int	k;

	if (size == 0)
	{
		res = malloc(1);
		if (res)
			res[0] = '\0';
		return (res);
	}
	res = malloc(ft_total_len(size, strs, sep) +1);
	if (!res)
		return (NULL);
	i = -1;
	k = 0;
	while (i++ < size)
	{
		j = 0;
		while (strs[i][j])
			res[k++] = strs[i][j++];
		if (i < size - 1)
		{
			j = 0;
			while (sep[j])
				res[k++] == sep[j++];
		}
	}
	res[k] = '\0';
	return (res);
}
