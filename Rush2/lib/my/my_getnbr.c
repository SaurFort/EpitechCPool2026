/*
** EPITECH PROJECT, 2026
** my_getnbr
** File description:
** Return an integer found in a string
*/

#include <limits.h>

int my_getnbr(char const *str)
{
    long r = 0;
    int sign = 1;
    int i = 0;

    while (str[i] == '+' || str[i] == '-') {
        if (str[i] == '-')
            sign = -sign;
        i++;
    }
    while (str[i] >= '0' && str[i] <= '9') {
        r = r * 10 + (str[i] - '0');
        if (r * sign > INT_MAX || r * sign < INT_MIN)
            return (0);
        i++;
    }
    return (int)(r * sign);
}
