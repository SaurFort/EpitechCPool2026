/*
** EPITECH PROJECT, 2026
** my_showstr
** File description:
** Prints a string, non-printable characters are show in hexadecimal.
*/

static void put_hex_value(char c)
{
    char const *hex = "0123456789abcdef";

    my_putchar('\\');
    my_putchar(hex[c / 16]);
    my_putchar(hex[c % 16]);
}

int my_showstr(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 32 && str[i] < 127) {
            my_putchar(str[i]);
        } else {
            put_hex_value(str[i]);
        }
    }
    return 0;
}
