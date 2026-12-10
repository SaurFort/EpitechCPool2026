/*
** EPITECH PROJECT, 2026
** Rush header
** File description:
** Header of the Rush 2
*/

#ifndef RUSH_H_
    #define RUSH_H_
    #define ENGLISH 0
    #define FRENCH 1
    #define GERMAN 2
    #define SPANISH 3
    #define LANGS 4

struct language {
    double a;
    double e;
    double g;
    double h;
    double i;
    double n;
    double o;
    double q;
    double t;
    double u;
    double w;
    double y;
    double z;
};

char lowcase(char letter);
int rush_two(unsigned int size, char **argv);
void print_res(char letter, int ocu, char *str);
void print_lang(double *lang_weight);
void percentage(char *str, int occurences);
void declar_lang(struct language *language);
double *check_letter(char letter, int ocu, char *text, double *weights);

#endif
