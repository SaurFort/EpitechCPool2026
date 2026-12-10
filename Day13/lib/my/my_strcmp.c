/*
** EPITECH PROJECT, 2026
** my_strcmp
** File description:
** Reproduce the function strcmp.
*/

int my_strcmp(char const *s1, char const *s2)
{
    int i = 0;

    while (s1[i] != '\0' && s1[i] == s2[i])
        i++;
    return (unsigned int)s1[i] - (unsigned int)s2[i];
}
