/*
** EPITECH PROJECT, 2026
** my_strcat
** File description:
** Concatenate two strings.
*/

#include "../../include/my.h"

char *my_strncat(char *dest, char const *src, int nb)
{
    int len = my_strlen(dest);
    int i = 0;

    for (; src[i] != '\0' && i < nb; i++)
        dest[len + i] = src[i];
    dest[len + i] = '\0';
    return dest;
}
