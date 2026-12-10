/*
** EPITECH PROJECT, 2026
** convert_base
** File description:
** Convert a number from a base to an other base.
*/

#include "include/my.h"

char *convert_base(char const *nbr, char const *base_from, char const *base_to)
{
    int number = 0;
    char *str;

    number = my_getnbr_base(nbr, base_from);
    str = my_convertnbr_base(number, base_to);
    return str;
}
