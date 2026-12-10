/*
** EPITECH PROJECT, 2026
** my_convertnbr_base
** File description:
** Converts a decimal number in a given base.
*/

#include <stdlib.h>

static int get_base_length(char const *base)
{
    int len = 0;

    while (base[len] != '\0')
        len++;
    return len;
}

static int get_nbr_len(long nbr, int base_len)
{
    int len = 0;

    if (nbr <= 0) {
        len++;
        nbr = -nbr;
    }
    while (nbr > 0) {
        nbr /= base_len;
        len++;
    }
    return len;
}

static void fill_str(char *str, long nb, char const *base, int len)
{
    int base_len = get_base_length(base);

    str[len] = '\0';
    if (nb == 0)
        str[0] = base[0];
    if (nb < 0) {
        str[0] = '-';
        nb = -nb;
    }
    while (nb > 0) {
        len--;
        str[len] = base[nb % base_len];
        nb /= base_len;
    }
}

char *my_convertnbr_base(int nbr, char const *base)
{
    int base_len = get_base_length(base);
    int total_len;
    char *str;

    if (base_len < 2)
        return NULL;
    total_len = get_nbr_len(nbr, base_len);
    str = malloc(sizeof(char) * (total_len + 1));
    fill_str(str, nbr, base, total_len);
    return str;
}
