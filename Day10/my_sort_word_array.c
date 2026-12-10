/*
** EPITECH PROJECT, 2026
** my_sort_word_array
** File description:
** Sort word array in ASCII order
*/

#include "include/my.h"

static void swap(char **a, char **b)
{
    char *tmp;

    if (my_strcmp(*a, *b) > 0) {
        tmp = *a;
        *a = *b;
        *b = tmp;
    }
}

int my_sort_word_array(char **tab)
{
    int i = 0;
    int j;

    if (!tab)
        return 0;
    while (tab[i] != 0) {
        j = i + 1;
        while (tab[j] != 0) {
            swap(&tab[i], &tab[j]);
            j++;
        }
        i++;
    }
    return 0;
}
