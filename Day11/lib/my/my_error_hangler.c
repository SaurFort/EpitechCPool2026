/*
** EPITECH PROJECT, 2026
** my_error_handler
** File description:
** Handle writing error on standard error output.
*/

#include <unistd.h>

void my_err_putchar(char c)
{
    write(2, &c, 1);
}

void my_err_putstr(char *str)
{
    for (int i = 0; str[i] != '\0'; i++)
        my_err_putchar(str[i]);
}
