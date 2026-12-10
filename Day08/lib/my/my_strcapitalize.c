/*
** EPITECH PROJECT, 2026
** my_strcapitalize
** File description:
** Capitalize the first letter of each word.
*/

#include <stdbool.h>

static bool should_capitalize(char str)
{
    if ((str >= 'A' && str <= 'Z') || (str >= 'a' && str <= 'z'))
        return false;
    if (str >= '0' && str <= '9')
        return false;
    return true;
}

char *my_strcapitalize(char *str)
{
    char before = 0;
    bool capitalize = false;

    for (int i = 0; str[i] != '\0'; i++) {
        capitalize = should_capitalize(before);
        if (capitalize && str[i] >= 'a' && str[i] <= 'z')
            str[i] = str[i] - 32;
        if (!capitalize && str[i] >= 'A' && str[i] <= 'Z')
            str[i] = str[i] + 32;
        before = str[i];
    }
    return str;
}
