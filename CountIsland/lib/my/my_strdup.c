/*
** EPITECH PROJECT, 2026
** my_strdup
** File description:
** Allocate memory and copy a string.
*/

#include <stdlib.h>
#include "../../include/my.h"

char *my_strdup(char const *str)
{
    char *dup;
    int len = my_strlen(str);
    int i = 0;

    dup = malloc(len + 1);
    while (str[i] != '\0') {
        dup[i] = str[i];
        i++;
    }
    dup[i] = '\0';
    return dup;
}
