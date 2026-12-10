/*
** EPITECH PROJECT, 2026
** my_strncpy
** File description:
** Copy n characters from a string into another.
*/

static int my_len(char const *str)
{
    int c = 0;

    for (int i = 0; str[i] != '\0'; i++)
        c++;
    return c;
}

char *my_strncpy(char *dest, char const *src, int n)
{
    for (int i = 0; i < n; i++) {
        dest[i] = src[i];
        if (src[i] == '\0' && n > my_len(src)) {
            dest[i] = '\0';
            break;
        }
    }
    return dest;
}
