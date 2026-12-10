/*
** EPITECH PROJECT, 2026
** Cat
** File description:
** Main cat code
*/

#include "../include/day12.h"

int main(int argc, char **argv)
{
    if (argc < 2)
        my_cat(0);
    else {
        for (int i = 1; i < argc; i++) {
            scan_file(argv[i]);
        }
    }
    return 0;
}
