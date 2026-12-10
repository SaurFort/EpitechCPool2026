/*
** EPITECH PROJECT, 2026
** my_strncmp
** File description:
** Reproduce the function strncmp.
*/

int my_strncmp(char const *s1, char const *s2, int n)
{
    for (int i = 0; i < n; i++) {
        if (s1[i] != s2[i])
            return (unsigned int)s1[i] - (unsigned int)s2[i];
        if (s1[i] == '\0' || s2[i] == '\0')
            return 0;
    }
    return 0;
}
