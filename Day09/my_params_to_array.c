/*
** EPITECH PROJECT, 2026
** my_params_to_array.c
** File description:
** Store program arguments in an array of structures.
*/

#include <stdlib.h>
#include "include/my.h"

struct info_param *my_params_to_array(int ac, char **av)
{
    struct info_param *params;
    int i = 0;

    params = malloc(sizeof(struct info_param) * (ac + 1));
    if (params == NULL)
        return NULL;
    while (i < ac) {
        params[i].length = my_strlen(av[i]);
        params[i].str = av[i];
        params[i].copy = my_strdup(av[i]);
        params[i].word_array = my_str_to_word_array(av[i]);
        i++;
    }
    params[i].length = 0;
    params[i].str = 0;
    params[i].copy = NULL;
    params[i].word_array = NULL;
    return params;
}
