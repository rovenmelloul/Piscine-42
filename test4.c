/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test4.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rmelloul <rmelloul@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/06 19:06:10 by rmelloul          #+#    #+#             */
/*   Updated: 2025/09/07 16:34:09 by rmelloul         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int ft_putchar(char c)
{
    write(1, &c, 1);
}

int main(int argc, char *argv[])
{
    char matrice[6][6];
    int i;
    int j;    
	
	i = 0;
    while (i < 6)
    {
        j = 0;
        while (j < 6)
        {
            matrice[i][j] = '0';
            j++;
        }
        i++;
    }    
	
	i = 0;
    while (i < 6)
    {
        j = 0;
        while (j < 6)
        {
            ft_putchar(matrice[i][j]);
            ft_putchar(' ');
            j++;
        }
        ft_putchar('\n');
        i++;
    }
    return (0);
}
 

void	ft_top(char arr[6][6], char *argv[])
{
 	arr[0][1] = argv[1][0]; 
 	arr[0][2] = argv[1][2];
 	arr[0][3] = argv[1][4];
 	arr[0][4] = argv[1][6]; 
}

void	ft_down(char arr[6][6], char *argv[])
{
	arr[5][1] = argv[1][8];
	arr[5][2] = argv[1][10];
	arr[5][3] = argv[1][12];
	arr[5][4] = argv[1][14];

}

void	ft_left(char arr[6][6], char *argv[])
{
	arr[1][0] = argv[1][16];
	arr[2][0] = argv[1][18];
	arr[3][0] = argv[1][20];
	arr[4][0] = argv[1][22];

}

void	ft_right(char arr[6][6], char *argv[])
{
	arr[1][5] = argv[1][24];
	arr[2][5] = argv[1][26];
	arr[3][5] = argv[1][28];
	arr[4][5] = argv[1][30];
}

void    ft_solutions(char arr[6][6])
{
    int i;
    // top
    i = 1; 
    while (i <= 4)
    {
        if (arr[0][i] == '4')
       {
            arr[1][i] = '1';
            arr[2][i] = '2';
            arr[3][i] = '3';
            arr[4][i] = '4';
        }
        if (arr[0][i] == '1')
        {    
            arr[1][i] = '4';
        }
        if (arr[0][i] == '3')
        {
            arr[1][i] = '1' || '1' || '1' || '2' || '2';
            arr[2][i] = '2' || '3' || '3' || '3' || '3'; 
            arr[3][i] = '4' || '4' || '2' || '4' || '1';
            arr[4][i] = '3' || '2' || '4' || '1' || '4';
        
             if (arr[3][i] == '3' && (arr[4][i] == '4'))
        {
            arr[1][i] = '2';
            arr[2][i] = '1';
            arr[3][i] = '3';
            arr[4][i] = '4';
        }
        i++;
        }
    }
}

int i;
    // bot
    i = 1; 
    while (i <= 4)
    {
        if (arr[5][i] == '4')
       {
            arr[1][i] = '4';
            arr[2][i] = '3';
            arr[3][i] = '2';
            arr[4][i] = '1';
        }
        if (arr[5][i] == '1')
        {    
            arr[1][i] = '4';
        }
        if (arr[5][i] == '3')
        {
            arr[1][i] = '3' || '2' || '4' || '1' || '4';
            arr[2][i] = '4' || '4' || '2' || '4' || '1'; 
            arr[3][i] = '2' || '3' || '3' || '3' || '3';
            arr[4][i] = '1' || '1' || '1' || '2' || '2';
        
             if (arr[3][i] == '3' && (arr[4][i] == '4'))
        {
            arr[1][i] = '2';
            arr[2][i] = '1';
            arr[3][i] = '3';
            arr[4][i] = '4';
        }
        i++;
        }
    }


 int i;
    // left
    i = 1; 
    while (i <= 4)
    {
        if (arr[i][0] == '4')
       {
            arr[i][1] = '1';
            arr[i][2] = '2';
            arr[i][3] = '3';
            arr[i][4] = '4';
        }
        if (arr[i][0] == '1')
        {    
            arr[i][0] = '4';
        }
        if (arr[i][0] == '3')
        {
            arr[i][1] = '1' || '1' || '1' || '2' || '2';
            arr[i][2] = '2' || '3' || '3' || '3' || '3'; 
            arr[i][3] = '4' || '4' || '2' || '4' || '1';
            arr[i][4] = '3' || '2' || '4' || '1' || '4';
        
             if (arr[i][3] == '3' && (arr[i][4] == '4'))
        {
            arr[i][1] = '2';
            arr[i][2] = '1';
            arr[i][3] = '3';
            arr[i][4] = '4';
        }
        i++;
        }
    }
}

 i = 1; 
    while (i <= 4)
    {
        if (arr[i][5] == '4')
       {
            arr[i][1] = '4';
            arr[i][2] = '3';
            arr[i][3] = '2';
            arr[i][4] = '1';
        }
        if (arr[i][5] == '1')
        {    
            arr[i][1] = '4';
        }
        if (arr[i][5] == '3')
        {
            arr[i][1] = '3' || '2' || '4' || '1' || '4';
            arr[i][2] = '4' || '4' || '2' || '4' || '1'; 
            arr[i][3] = '2' || '3' || '3' || '3' || '3';
            arr[i][4] = '1' || '1' || '1' || '2' || '2';
        
             if (arr[i][3] == '3' && (arr[i][4] == '4'))
        {
            arr[i][1] = '2';
            arr[i][2] = '1';
            arr[i][3] = '3';
            arr[i][4] = '4';
        }
        i++;
        }
    }