/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test3.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 15:38:02 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/07 15:51:36 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void    ft_putchar(char c)
{
    write(1, &c, 1);
}

void    ft_putstr(char *str)
{
    int i = 0;
    while (str[i])
    {
        ft_putchar(str[i]);
        i++;
    }
}

int ft_print_error(int error)
{
    write(2, "Error\n", 6);
    return (error);
}

int main(int argc, char *argv[])
{
    int i;    if (argc != 2)
        return (ft_print_error(1));    i = 0;
    while (argv[1][i] != '\0')
        i++;
    if (i != 31)
        return (ft_print_error(2));    i = 0;
    while (argv[1][i] != '\0')
    {
        if (i % 2 == 0)
        {
            if (!(argv[1][i] >= '1' && argv[1][i] <= '4'))
                return (ft_print_error(3));
        }
        else
        {
            if (argv[1][i] != ' ')
                return (ft_print_error(4));
        }
        i++;
    }    ft_putstr(argv[1]);
    ft_putchar('\n');    return (0);
}