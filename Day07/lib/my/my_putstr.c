/*
** EPITECH PROJECT, 2026
** my_putstr
** File description:
** Display one-by-one, the characters of a string.
*/

#include "../../include/my.h"

static int my_length(char const *str)
{
    int len = 0;

    while (str[len] != '\0')
        len++;
    return len;
}

int my_putstr(char const *str)
{
    for (int i = 0; i < my_length(str); i++)
        my_putchar(str[i]);
    return (0);
}
