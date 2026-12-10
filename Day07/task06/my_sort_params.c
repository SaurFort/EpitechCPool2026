/*
** EPITECH PROJECT, 2026
** my_sort_params
** File description:
** Displays received arguments.
*/

#include "../include/my.h"

static int sort_strings(char **array, int size)
{
    int is_sorted = 1;
    char *temp;

    for (int i = 0; i < size - 1; i++) {
        if (my_strcmp(array[i], array[i + 1]) > 0) {
            temp = array[i];
            array[i] = array[i + 1];
            array[i + 1] = temp;
            is_sorted = 0;
        }
    }
    return is_sorted;
}

int main(int argc, char **argv)
{
    int is_sorted = 0;

    while (is_sorted != 1)
        is_sorted = sort_strings(argv, argc);
    for (int i = 0; i < argc; i++) {
        my_putstr(argv[i]);
        my_putchar('\n');
    }
    return 0;
}
