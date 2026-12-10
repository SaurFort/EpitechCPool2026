/*
** EPITECH PROJECT, 2026
** do-op
** File description:
** Do operation
*/

#include "../include/my.h"
#include "../include/day10.h"
#include "../include/my_opp.h"

int my_usage(int a, int b)
{
    (void)a;
    (void)b;
    my_err_putstr("error: only [ ");
    for (int i = 0; OPERATORS_FUNCS[i].op[0] != '\0'; i++) {
        my_err_putstr(OPERATORS_FUNCS[i].op);
        my_err_putchar(' ');
    }
    my_err_putstr("] are supported\n");
    return 84;
}

static int find_and_use(int a, char const *op, int b)
{
    int best = -1;
    int max_len = 0;
    int len = 0;

    for (int i = 0; OPERATORS_FUNCS[i].op[0] != '\0'; i++) {
        len = my_strlen(OPERATORS_FUNCS[i].op);
        if (len > max_len && my_strncmp(OPERATORS_FUNCS[i].op, op, len) == 0) {
            max_len = len;
            best = i;
        }
    }
    if (best != -1)
        return OPERATORS_FUNCS[best].func(a, b);
    return my_usage(a, b);
}

int main(int argc, char **argv)
{
    int a = 0;
    int b = 0;

    if (argc != 4)
        return 84;
    a = my_getnbr(argv[1]);
    b = my_getnbr(argv[3]);
    return find_and_use(a, argv[2], b);
}
