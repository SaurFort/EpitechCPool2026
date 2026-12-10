/*
** EPITECH PROJECT, 2026
** my_print_digits
** File description:
** Display all the digits on a single line.
*/

int my_print_digits(void)
{
    for (char c = '0'; c <= '9'; c++) {
        my_putchar(c);
    }
    my_putchar('\n');
    return (0);
}
