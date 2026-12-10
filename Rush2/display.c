/*
** EPITECH PROJECT, 2025
** Display
** File description:
** Contains all functions that displays text.
*/

#include "include/my.h"
#include "include/rush.h"
#include <stdlib.h>

void print_res(char letter, int ocu, char *str)
{
    my_putchar(letter);
    my_putchar(':');
    my_put_nbr(ocu);
    my_putstr(" (");
    percentage(str, ocu);
    my_putstr("%)");
    my_putchar('\n');
}

void print_lang(double *lang_weight)
{
    int lang = 0;

    my_putstr("=> ");
    for (int i = 1; i < LANGS; i++)
        if (lang_weight[i] < lang_weight[lang])
            lang = i;
    if (lang == ENGLISH)
        my_putstr("English");
    if (lang == FRENCH)
        my_putstr("French");
    if (lang == GERMAN)
        my_putstr("German");
    if (lang == SPANISH)
        my_putstr("Spanish");
}
