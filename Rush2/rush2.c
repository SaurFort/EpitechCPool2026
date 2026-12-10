/*
** EPITECH PROJECT, 2025
** Rush 2
** File description:
** Rush 2 main code
*/

#include "include/my.h"
#include "include/rush.h"

char lowcase(char letter)
{
    if (letter >= 'A' && letter <= 'Z')
        letter = letter + 32;
    return letter;
}

static double *compare(char *text, char letter, double *lang_weight, int print)
{
    unsigned int ocu = 0;

    for (unsigned int i = 0; text[i] != '\0'; i++)
        if (text[i] == lowcase(letter))
            ocu += 1;
    if (print)
        print_res(letter, ocu, text);
    return check_letter(letter, ocu, text, lang_weight);
}

static double *force_compare(char *text, double *lang_weight)
{
    lang_weight = compare(text, 'a', lang_weight, 0);
    lang_weight = compare(text, 'e', lang_weight, 0);
    lang_weight = compare(text, 'h', lang_weight, 0);
    lang_weight = compare(text, 'o', lang_weight, 0);
    lang_weight = compare(text, 't', lang_weight, 0);
    lang_weight = compare(text, 'u', lang_weight, 0);
    lang_weight = compare(text, 'n', lang_weight, 0);
    lang_weight = compare(text, 'w', lang_weight, 0);
    lang_weight = compare(text, 'y', lang_weight, 0);
    lang_weight = compare(text, 'q', lang_weight, 0);
    lang_weight = compare(text, 'g', lang_weight, 0);
    lang_weight = compare(text, 'i', lang_weight, 0);
    lang_weight = compare(text, 'z', lang_weight, 0);
    return lang_weight;
}

int rush_two(unsigned int size, char **argv)
{
    unsigned int i = 0;
    char *text = my_strlowcase(argv[1]);
    char letters[size + 1];
    double lang_weight[LANGS];

    for (i = 0; i < size; i++) {
        if (!my_char_isalpha(argv[2 + i][0]) || argv[2 + i][1] != '\0' ||
            my_char_isalpha(argv[2 + i][0]) == 0)
            return 84;
        letters[i] = argv[2 + i][0];
    }
    letters[i] = '\0';
    for (i = 0; i < LANGS; i++)
        lang_weight[i] = 0;
    for (unsigned int i = 0; i < size; i++)
        *lang_weight = *compare(text, letters[i], lang_weight, 1);
    *lang_weight = *force_compare(text, lang_weight);
    print_lang(lang_weight);
    return 0;
}

int main(int argc, char **argv)
{
    if (argc < 3)
        return 84;
    return rush_two(argc - 2, argv);
}
