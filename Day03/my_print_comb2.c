/*
** EPITECH PROJECT, 2026
** my_print_comb2
** File description:
** Display in ascending order all the different combinations of two two-digit
** numbers.
*/

void print_digits(int a, int b)
{
    my_putchar((a / 10) + '0');
    my_putchar((a % 10) + '0');
    my_putchar(' ');
    my_putchar((b / 10) + '0');
    my_putchar((b % 10) + '0');
    if (a != 98 || b != 99) {
        my_putchar(',');
        my_putchar(' ');
    }
}

int my_print_comb2(void)
{
    int a = 0;
    int b = 0;

    while (a <= 98) {
        b = a + 1;
        while (b <= 99) {
            print_digits(a, b);
            b++;
        }
        a++;
    }
    return (0);
}
