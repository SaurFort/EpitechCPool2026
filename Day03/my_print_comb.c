/*
** EPITECH PROJECT, 2026
** my_print_comb
** File description:
** Display in the ascending order all the numbers composed by three different
** digits number.
*/

int show(int a, int b, int c)
{
    my_putchar(a + 48);
    my_putchar(b + 48);
    my_putchar(c + 48);
    if (a == 7 && b == 8 && c == 9) {
        my_putchar('\n');
    } else {
        my_putchar(',');
        my_putchar(' ');
    }
    return (0);
}

int my_print_comb(void)
{
    int a = 0;
    int b = 1;
    int c = 1;

    while (a <= 7) {
        c++;
        if (a >= b || c > 9) {
            b++;
            c = 0;
        }
        if (b > 9) {
            a++;
            b = 0;
        }
        if (a < b && b < c) {
            show(a, b, c);
        }
    }
    return (0);
}
