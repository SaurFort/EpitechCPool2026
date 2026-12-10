/*
** EPITECH PROJECT, 2026
** check_letter
** File description:
** Check letter percentage for different languages
*/

#include "include/my.h"
#include "include/rush.h"

static double proportion(int ocu, int size)
{
    return ocu / size * 100;
}

static double abs(double value)
{
    if (value < 0)
        return value * -1;
    return value;
}

static double *check_letter3(char letter, int ocu, char *text, double *weights)
{
    int size = my_str_lenalpha(text);
    struct language langs[LANGS];

    declar_lang(langs);
    for (int i = 0; i < LANGS; i++) {
        if (letter == 'i')
            weights[i] += abs(langs[i].i - proportion(letter, ocu));
        if (letter == 'z')
            weights[i] += abs(langs[i].z - proportion(letter, ocu));
    }
    return weights;
}

static double *check_letter2(char letter, int ocu, char *text, double *weights)
{
    int size = my_str_lenalpha(text);
    struct language langs[LANGS];

    declar_lang(langs);
    for (int i = 0; i < LANGS; i++) {
        if (letter == 'u')
            weights[i] += abs(langs[i].u - proportion(letter, ocu));
        if (letter == 'n')
            weights[i] += abs(langs[i].n - proportion(letter, ocu));
        if (letter == 'w')
            weights[i] += abs(langs[i].w - proportion(letter, ocu));
        if (letter == 'y')
            weights[i] += abs(langs[i].y - proportion(letter, ocu));
        if (letter == 'q')
            weights[i] += abs(langs[i].q - proportion(letter, ocu));
        if (letter == 'g')
            weights[i] += abs(langs[i].g - proportion(letter, ocu));
    }
    return check_letter3(letter, ocu, text, weights);
}

double *check_letter(char letter, int ocu, char *text, double *weights)
{
    int size = my_str_lenalpha(text);
    struct language langs[LANGS];

    if (ocu < 1)
        return weights;
    declar_lang(langs);
    for (int i = 0; i < LANGS; i++) {
        if (letter == 'a')
            weights[i] += abs(langs[i].a - proportion(letter, ocu));
        if (letter == 'e')
            weights[i] += abs(langs[i].e - proportion(letter, ocu));
        if (letter == 'h')
            weights[i] += abs(langs[i].h - proportion(letter, ocu));
        if (letter == 'o')
            weights[i] += abs(langs[i].o - proportion(letter, ocu));
        if (letter == 't')
            weights[i] += abs(langs[i].t - proportion(letter, ocu));
    }
    return check_letter2(letter, ocu, text, weights);
}
