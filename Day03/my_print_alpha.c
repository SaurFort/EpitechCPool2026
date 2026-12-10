/*
** EPITECH PROJECT, 2026
** my_print_alpha
** File description:
** Display the lowercase alphabet in ascending order on a single line.
*/

int my_print_alpha(void)
{
    for (char c = 'a'; c <= 'z'; c++) {
        my_putchar(c);
    }
    my_putchar('\n');
    return (0);
}
