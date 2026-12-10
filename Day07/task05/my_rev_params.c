/*
** EPITECH PROJECT, 2026
** my_rev_params
** File description:
** Displays received arguments.
*/

#include "../include/my.h"

int main(int argc, char **argv)
{
    for (int i = 0; i < argc; i++) {
        my_putstr(argv[argc - 1 - i]);
        my_putchar('\n');
    }
    return 0;
}
