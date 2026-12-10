/*
** EPITECH PROJECT, 2026
** Grep
** File description:
** Main grep code
*/

#include <stdlib.h>
#include "../include/my.h"
#include "../include/day12.h"

int main(int argc, char **argv)
{
    if (argc < 2) {
        my_err_putstr("Usage: grep PATTERNS [FILE]...\n");
        return 84;
    }
    if (argc == 2)
        return my_grep(0, argv[1], NULL, 0);
    return process_files(argc, argv);
}
