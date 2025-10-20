/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rcastel <rcastel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/13 15:36:19 by rcastel           #+#    #+#             */
/*   Updated: 2025/09/14 16:23:28 by rcastel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>

char	**ft_split(char *str, char *charset, int *p_size);
int		ft_decompose_nbr(int **arr, char *nbr, char **dict, int dict_size);
int		ft_find_index(char **arr, int lenght, char *str);
int		ft_length_str(char *str);
void	simple_check_input(int argc, char **argv, int indx_nbr);
void	check_uncomplete_line(char *buffer);

int	copy_file(char ***p_dict, char *filename, int *p_dict_size)
{
	char	buffer[1000000];
	int		fd;
	ssize_t	nbytes;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		write(2, "Opening Error\n", 14);
		exit(1);
	}
	nbytes = read(fd, buffer, sizeof(buffer) - 1);
	if (nbytes == -1)
	{
		write(2, "Read Error\n", 11);
		close(fd);
		return (0);
	}
	buffer[nbytes] = '\0';
	close(fd);
	check_uncomplete_line(buffer);
	*p_dict = ft_split(buffer, ":\n", p_dict_size);
	return (0);
}

void	check_completeness(char **dict0, int dict0_length)
{
	char	**full_dict;
	int		full_dict_size;
	int		*p__full_dict_size;
	int		index;

	p__full_dict_size = &full_dict_size;
	copy_file(&full_dict, "numbers.dict", p__full_dict_size);
	index = 0;
	while (index < full_dict_size)
	{
		ft_find_index(dict0, dict0_length, full_dict[index]);
		index += 2;
	}
}

void	print_nbr(char **dict, int length, int *iarray)
{
	int	index;

	index = 0;
	while (index != length - 1)
	{
		write(1, dict[iarray[index]], ft_length_str(dict[iarray[index]]));
		write(1, " ", 1);
		index++;
	}
	write(1, dict[iarray[index]], ft_length_str(dict[iarray[index]]));
	write(1, "\n", 1);
}

void	free_dict_elements(char **dict, int size)
{
	int	index;

	index = 0;
	while (index != size)
		free(dict[index++]);
}

int	main(int argc, char **argv)
{
	char	**dict;
	int		*iarray;
	int		length;
	int		dict_size;
	int		*p_dict_size;

	if (argc == 2)
		simple_check_input(argc, argv, 1);
	else
		simple_check_input(argc, argv, 2);
	p_dict_size = &dict_size;
	if (argc == 3)
		copy_file(&dict, argv[1], p_dict_size);
	else
		copy_file(&dict, "numbers.dict", p_dict_size);
	check_completeness(dict, dict_size);
	if (argc == 2)
		length = ft_decompose_nbr(&iarray, argv[1], dict, dict_size);
	else
		length = ft_decompose_nbr(&iarray, argv[2], dict, dict_size);
	print_nbr(dict, length, iarray);
	free_dict_elements(dict, dict_size);
	free(dict);
	free(iarray);
	return (0);
}
