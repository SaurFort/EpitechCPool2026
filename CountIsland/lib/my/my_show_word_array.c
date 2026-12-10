/*
** EPITECH PROJECT, 2026
** my_show_word_array
** File description:
** Display the content of an array of words.
*/

#include <stdlib.h>
#include "../../include/my.h"

int my_show_word_array(char *const *tab)
{
    int len = 0;

    while (tab[len] != NULL)
        len++;
    for (int i = 0; i < len; i++) {
        my_putstr(tab[i]);
        my_putchar('\n');
    }
    return 0;
}
