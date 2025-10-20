/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 22:08:48 by rcastel           #+#    #+#             */
/*   Updated: 2025/09/14 16:19:00 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>

char	*ft_space_space(char *str);
int		ft_length_str(char *str);
char	*ft_trim(char *str);
void	memory_error(void);

int	ft_isnt_sep(char c, char *charset)
{
	int	count;

	count = 0;
	while (charset[count] != 0)
	{
		if (c == charset[count])
			return (0);
		count++;
	}
	return (1);
}

char	*ft_next_string(char *in_str, char *seps, int *p, int modulo)
{
	char	*result;
	char	*trimmed_result;
	int		size;
	int		count;

	size = 0;
	while ((in_str[*p + size] != 0) && (ft_isnt_sep(in_str[*p + size], seps)))
		size++;
	result = malloc(size + 1);
	if (result == NULL)
		memory_error();
	count = 0;
	while (count != size)
	{
		result[count] = in_str[*p];
		count++;
		*p = *p + 1;
	}
	result[count] = 0;
	if (modulo)
		trimmed_result = ft_space_space(result);
	else
		trimmed_result = ft_trim(result);
	free(result);
	return (trimmed_result);
}

char	**ft_split(char *str, char *charset, int *p_size)
{
	char	**result;
	int		index_on_str;
	int		*p_index_on_str;
	int		index_on_result;

	result = malloc(ft_length_str(str) + 30);
	if (result == NULL)
		memory_error();
	index_on_result = 0;
	p_index_on_str = &index_on_str;
	index_on_str = 0;
	while (str[index_on_str] != 0)
	{
		if (ft_isnt_sep(str[index_on_str], charset))
		{
			result[index_on_result] = ft_next_string(str, charset,
					p_index_on_str, index_on_result % 2);
			index_on_result++;
		}
		else
			index_on_str++;
	}
	result[index_on_result] = 0;
	*p_size = index_on_result;
	return (result);
}
