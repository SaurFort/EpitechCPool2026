/*
** EPITECH PROJECT, 2025
** my_isneg
** File description:
** my_isneg.c
*/

#include "include/my.h"
#include "include/rush.h"

static void fill_english_struct(struct language *lang)
{
    lang->a = 8.167;
    lang->e = 12.702;
    lang->g = 2.015;
    lang->h = 6.094;
    lang->i = 6.966;
    lang->n = 6.749;
    lang->o = 7.507;
    lang->q = 0.095;
    lang->t = 9.056;
    lang->u = 2.758;
    lang->w = 2.360;
    lang->y = 1.974;
    lang->z = 0.074;
}

static void fill_frensh_struct(struct language *lang)
{
    lang->a = 7.636;
    lang->e = 14.715;
    lang->g = 0.866;
    lang->h = 0.937;
    lang->i = 7.529;
    lang->n = 7.095;
    lang->o = 5.796;
    lang->q = 1.362;
    lang->t = 7.244;
    lang->u = 6.311;
    lang->w = 0.049;
    lang->y = 0.708;
    lang->z = 0.326;
}

static void fill_german_struct(struct language *lang)
{
    lang->a = 6.516;
    lang->e = 16.396;
    lang->g = 3.009;
    lang->h = 4.577;
    lang->i = 6.550;
    lang->n = 9.776;
    lang->o = 2.594;
    lang->q = 0.018;
    lang->t = 6.154;
    lang->u = 4.166;
    lang->w = 1.921;
    lang->y = 0.039;
    lang->z = 1.134;
}

static void fill_spanish_struct(struct language *lang)
{
    lang->a = 11.525;
    lang->e = 13.702;
    lang->g = 1.768;
    lang->h = 1.973;
    lang->i = 6.247;
    lang->n = 6.712;
    lang->o = 8.683;
    lang->q = 0.877;
    lang->t = 4.632;
    lang->u = 3.927;
    lang->w = 0.027;
    lang->y = 1.433;
    lang->z = 0.467;
}

void declar_lang(struct language *language)
{
    fill_english_struct(&language[ENGLISH]);
    fill_frensh_struct(&language[FRENCH]);
    fill_german_struct(&language[GERMAN]);
    fill_spanish_struct(&language[SPANISH]);
}
