/*
** EPITECH PROJECT, 2025
** strlenalpha
** File description:
** Counts the number of char in a string
*/

#include "../../include/my.h"

int my_str_lenalpha(char *str)
{
    int len = 0;

    for (int i = 0; i < my_strlen(str); i++)
        if (my_char_isalpha(str[i]) == 1)
            len += 1;
    return len;
}
