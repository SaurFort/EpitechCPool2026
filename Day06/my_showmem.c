/*
** EPITECH PROJECT, 2026
** my_showmem
** File description:
** Prints a memory dump: address, hexadecimal content and printable content
*/

static void put_hex_digits(unsigned int value, int digits)
{
    char const *hex = "0123456789abcdef";

    if (digits > 1)
        put_hex_digits(value / 16, digits - 1);
    my_putchar(hex[value % 16]);
}

static void put_hex_column(char const *str, int size, int line)
{
    for (int i = 0; i < 16; i++) {
        if (line + i < size) {
            put_hex_digits((unsigned char) str[line + i], 2);
        } else {
            my_putchar(' ');
            my_putchar(' ');
        }
        if (i % 2 == 1)
            my_putchar(' ');
    }
}

static void put_text_column(char const *str, int size, int line)
{
    for (int i = 0; i < 16 && line + i < size; i++) {
        if (str[line + i] >= 32 && str[line + i] < 127) {
            my_putchar(str[line + i]);
        } else {
            my_putchar('.');
        }
    }
}

int my_showmem(char const *str, int size)
{
    for (int line = 0; line < size; line += 16) {
        put_hex_digits(line, 8);
        my_putchar(':');
        my_putchar(' ');
        put_hex_column(str, size, line);
        put_text_column(str, size, line);
        my_putchar('\n');
    }
    return 0;
}
