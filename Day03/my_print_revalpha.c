/*
** EPITECH PROJECT, 2026
** my_print_revalpha
** File description:
** Display the lowercase alphabet in descending order on a single line.
*/

int my_print_revalpha(void)
{
    for (char c = 'z'; c >= 'a'; c--) {
        my_putchar(c);
    }
    my_putchar('\n');
    return (0);
}
