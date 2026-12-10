/*
** EPITECH PROJECT, 2026
** my_strstr
** File description:
** Reproduce the strstr function.
*/

#include <stdbool.h>
#include <stddef.h>

static bool check_pattern(char *str, int index, char const *to_find)
{
    for (int j = 0; to_find[j] != '\0'; j++)
        if (str[index + j] != to_find[j])
            return false;
    return true;
}

char *my_strstr(char *str, char const *to_find)
{
    if (to_find[0] == 0)
        return str;
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] == to_find[0] && check_pattern(str, i, to_find))
            return str + i;
    return NULL;
}
