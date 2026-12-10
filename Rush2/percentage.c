/*
** EPITECH PROJECT, 2025
** my_isneg
** File description:
** my_isneg.c
*/

#include "include/my.h"
#include "include/rush.h"

void percentage(char *str, int occurences)
{
    int integer = (occurences * 100) / my_str_lenalpha(str);
    int decimal = ((occurences * 10000) / my_str_lenalpha(str)) % 100;

    my_put_nbr(integer);
    my_putchar('.');
    if (decimal < 10)
        my_putchar('0');
    my_put_nbr(decimal);
}
