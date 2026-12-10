/*
** EPITECH PROJECT, 2026
** my_str_to_word_array
** File description:
** Splits a string into words separated by non-alphanumeric characters.
*/

#include <stdlib.h>
#include "../../include/my.h"

static int str_isalpha(char const str)
{
    if (str < '0')
        return 0;
    if (str > '9' && str < 'A')
        return 0;
    if (str > 'Z' && str < 'a')
        return 0;
    if (str > 'z')
        return 0;
    return 1;
}

static int count_words(char const *str)
{
    int count = 0;
    int i = 0;

    while (str[i] != '\0') {
        while (str[i] != '\0' && !str_isalpha(str[i])) {
            i++;
        }
        if (str[i] != '\0') {
            count++;
        }
        while (str[i] != '\0' && str_isalpha(str[i])) {
            i++;
        }
    }
    return count;
}

static int get_word_len(char const *str, int start)
{
    int len = 0;

    while (str[start + len] != '\0' && str_isalpha(str[start + len])) {
        len++;
    }
    return len;
}

static char *duplicate_word(char const *str, int start, int len)
{
    char *word = NULL;
    int i = 0;

    word = malloc(sizeof(char) * (len + 1));
    if (word == NULL) {
        return NULL;
    }
    while (i < len) {
        word[i] = str[start + i];
        i++;
    }
    word[len] = '\0';
    return word;
}

static void fill_array(char **array, char const *str, int nb_words)
{
    int i = 0;
    int idx = 0;
    int len = 0;

    while (str[i] != '\0' && idx < nb_words) {
        while (str[i] != '\0' && !str_isalpha(str[i])) {
            i++;
        }
        if (str[i] != '\0') {
            len = get_word_len(str, i);
            array[idx] = duplicate_word(str, i, len);
            idx++;
            i += len;
        }
    }
    array[idx] = NULL;
}

char **my_str_to_word_array(char const *str)
{
    int nb_words = 0;
    char **array = NULL;

    if (str == NULL) {
        return NULL;
    }
    nb_words = count_words(str);
    array = malloc(sizeof(char *) * (nb_words + 1));
    if (array == NULL) {
        return NULL;
    }
    fill_array(array, str, nb_words);
    return array;
}
