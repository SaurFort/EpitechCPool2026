/*
** EPITECH PROJECT, 2026
** my_putnbr_base
** File description:
** Converts and display a decimal number in a given base.
*/

static int get_base_length(char const *base)
{
    int len = 0;

    while (base[len] != '\0')
        len++;
    return len;
}

static int put_base(int nbr, char const *base, int len)
{
    if (nbr >= len)
        put_base(nbr / len, base, len);
    my_putchar(base[nbr % len]);
}

int my_putnbr_base(int nbr, char const *base)
{
    int len = get_base_length(base);
    int value = nbr;

    if (len < 2)
        return 0;
    if (nbr < 0) {
        my_putchar('-');
        value = -value;
    }
    put_base(value, base, len);
    return 0;
}
