/*
** EPITECH PROJECT, 2026
** my_advanced_do_op
** File description:
** Operators of day 10
*/

#include "../include/my.h"
#include "../include/day10.h"

int my_add(int a, int b)
{
    my_put_nbr(a + b);
    my_putchar('\n');
    return 0;
}

int my_sub(int a, int b)
{
    my_put_nbr(a - b);
    my_putchar('\n');
    return 0;
}

int my_mul(int a, int b)
{
    my_put_nbr(a * b);
    my_putchar('\n');
    return 0;
}

int my_div(int a, int b)
{
    if (b == 0) {
        my_err_putstr("Stop: division by zero\n");
        return 84;
    }
    my_put_nbr(a / b);
    my_putchar('\n');
    return 0;
}

int my_mod(int a, int b)
{
    if (b == 0) {
        my_err_putstr("Stop: modulo by zero\n");
        return 84;
    }
    my_put_nbr(a % b);
    my_putchar('\n');
    return 0;
}
