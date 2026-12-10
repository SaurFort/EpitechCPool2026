/*
** EPITECH PROJECT, 2026
** my_strcat
** File description:
** Concatenate two strings.
*/

#include "../../include/my.h"

char *my_strcat(char *dest, char const *src)
{
    int len = my_strlen(dest);
    int i = 0;

    for (; src[i] != '\0'; i++)
        dest[len + i] = src[i];
    dest[len + i] = '\0';
    return dest;
}
