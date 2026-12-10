/*
** EPITECH PROJECT, 2026
** my_advanced_sort_word_array
** File description:
** My advanced sort word array
*/

static void swap(char **a, char **b,
    int (*cmp)(char const *, char const *))
{
    char *tmp;

    if (cmp(*a, *b) > 0) {
        tmp = *a;
        *a = *b;
        *b = tmp;
    }
}

int my_advanced_sort_word_array(char **tab,
    int (*cmp)(char const *, char const *))
{
    int i = 0;
    int j;

    if (!tab || !cmp)
        return 0;
    while (tab[i] != 0) {
        j = i + 1;
        while (tab[j] != 0) {
            swap(&tab[i], &tab[j], cmp);
            j++;
        }
        i++;
    }
    return 0;
}
