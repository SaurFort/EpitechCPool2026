/*
** EPITECH PROJECT, 2026
** my_print_combn
** File description:
** Display in ascending order n different digits.
*/

#include "my_putchar.c"

long power(int n, int p)
{
    int result = n;

    p--;
    if (p > 0) {
        result = result * power(result, p);
    }
    return (result);
}

int put_nb(int nb, int length)
{
    int valid = 0;

    if (length > 1 && (nb % 10) > (nb % 100) / 10) {
        valid = put_nb(nb / 10, length - 1);
    }
    if (valid == 1 || length == 1) {
        my_putchar((nb % 10) + 48);
        valid = 1;
    }
    return (valid);
}

void showing(int c, int n)
{
    if (c / power(10, n - 1) < (10 - n)) {
        my_putchar(',');
        my_putchar(' ');
    }
}

int my_print_combn(int n)
{
    int c = 0;

    if (n > 10) {
        return (0);
    }
    if (n == 10) {
        put_nb(123456789, 10);
        return (0);
    }
    while (c < power(10, n)) {
        c++;
        if (put_nb(c, n) == 1) {
            showing(c, n);
        }
    }
    return (0);
}

int main(void)
{
    my_print_combn(5);
    my_putchar('\n');
    return (0);
}
