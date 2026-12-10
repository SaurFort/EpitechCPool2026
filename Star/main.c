/*
** EPITECH PROJECT, 2026
** Star
** File description:
** 
*/

#include "my_putchar.c"
#include "my_getnbr.c"
#include "star.c"

int main(int ac, char **av)
{
    int n = 0;

    if (ac != 2)
        return 0;
    n = my_getnbr(av[1]);
    star(n);
    return 0;
}
