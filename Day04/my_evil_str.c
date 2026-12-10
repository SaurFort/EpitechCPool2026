/*
** EPITECH PROJECT, 2026
** my_evil_str
** File description:
** Swap each characters of a string two by two.
*/

static int my_len(char *str)
{
    int len = 0;

    while (str[len] != '\0')
        len++;
    return len;
}

char *my_evil_str(char *str)
{
    int len = my_len(str);
    char c1 = 0;

    if (len < 1)
        return str;
    for (int i = 0; i < len / 2; i++) {
        c1 = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = c1;
    }
    return str;
}
