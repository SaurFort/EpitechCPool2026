/*
** EPITECH PROJECT, 2026
** my_isneg
** File description:
** Display either N if the integer or P if positive or null.
*/

#include "../../include/my.h"

int my_isneg(int n)
{
    if (n >= 0) {
        my_putchar('P');
    } else {
        my_putchar('N');
    }
    return (0);
}
