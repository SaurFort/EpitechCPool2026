/*
** EPITECH PROJECT, 2026
** Start
** File description:
** main 1
*/

#include "my_putchar.c"
#include "my_getnbr.c"
#include "../rush-1-1/rush.c"

int main(int ac, char **av)
{
    int x = 0;
    int y = 0;

    if (ac < 3)
        return 0;
    x = my_getnbr(av[1]);
    y = my_getnbr(av[2]);
    rush(x, y);
    return 0;
}
