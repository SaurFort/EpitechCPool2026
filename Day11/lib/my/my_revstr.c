/*
** EPITECH PROJECT, 2026
** my_revstr
** File description:
** Reverse a string.
*/

static int my_len2(char *str)
{
    int c = 0;

    for (int i = 0; str[i] != '\0'; i++)
        c++;
    return c;
}

char *my_revstr(char *str)
{
    char tmp;
    int n = my_len2(str);

    if (n <= 1)
        return str;
    for (int i = 0; i < n / 2; i++) {
        tmp = str[i];
        str[i] = str[n - i - 1];
        str[n - i - 1] = tmp;
    }
    return str;
}
