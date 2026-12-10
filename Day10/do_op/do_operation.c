/*
** EPITECH PROJECT, 2026
** do-op
** File description:
** Do operation
*/

#include "../include/my.h"

static char get_operator(char *str)
{
    char op = 0;

    for (int i = 0; str[i] != '\0'; i++) {
        op = str[i];
        if (op == '+' || op == '-' || op == '/' || op == '%' || op == '*')
            return op;
    }
    if (op != 0)
        return 0;
    return op;
}

static int do_division(int a, int b, int *result)
{
    if (b == 0) {
        my_err_putstr("Stop: division by zero\n");
        return 0;
    }
    (*result) = a / b;
    return 1;
}

static int do_modulo(int a, int b, int *result)
{
    if (b == 0) {
        my_err_putstr("Stop: modulo by zero\n");
        return 0;
    }
    (*result) = a % b;
    return 1;
}

static int do_calculation(int a, int b, char op, int *result)
{
    int ok = 1;

    if (op == '+')
        (*result) = a + b;
    if (op == '-')
        (*result) = a - b;
    if (op == '*')
        (*result) = a * b;
    if (op == '/')
        ok = do_division(a, b, result);
    if (op == '%')
        ok = do_modulo(a, b, result);
    if (ok)
        my_put_nbr(*result);
    return ok;
}

static int print_err(char *str)
{
    my_err_putstr(str);
    my_err_putchar('\n');
    return 84;
}

int main(int argc, char **argv)
{
    int a = 0;
    int b = 0;
    char op = 0;
    int result = 0;

    if (argc != 4)
        return 84;
    a = my_getnbr(argv[1]);
    op = get_operator(argv[2]);
    b = my_getnbr(argv[3]);
    if (op == 0)
        return print_err("0");
    if (!do_calculation(a, b, op, &result))
        return 84;
    return 0;
}
