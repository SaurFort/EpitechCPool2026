/*
** EPITECH PROJECT, 2026
** my_strlen
** File description:
** Count and return the number of characters found in a string.
*/

int my_strlen(char const *str)
{
    int len = 0;

    while (str[len] != '\0')
        len++;
    return len;
}
