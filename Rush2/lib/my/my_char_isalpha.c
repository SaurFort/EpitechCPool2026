/*
** EPITECH PROJECT, 2026
** my_char_isalpha
** File description:
** Return if a char is alphhanumeric
*/

int my_char_isalpha(char const c)
{
    if (c < 'A')
        return 0;
    if (c > 'Z' && c < 'a')
        return 0;
    if (c > 'z')
        return 0;
    return 1;
}
