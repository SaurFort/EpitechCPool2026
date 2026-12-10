/*
** EPITECH PROJECT, 2026
** concat_params
** File description:
** Turn command arguments in a single string.
*/

#include <stdlib.h>
#include "include/my.h"

static char *my_dup(char const *str)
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

char *concat_params(int argc, char **argv)
{
    char *str;
    int len = 0;

    for (int i = 0; i < argc; i++)
        len += my_strlen(argv[i]);
    str = malloc(len + argc);
    for (int i = 0; i < argc; i++) {
        len = my_strlen(argv[i]);
        my_strcat(str, my_dup(argv[i]));
        if (i < argc - 1)
            my_strcat(str, "\n");
    }
    return str;
}
