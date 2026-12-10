/*
** EPITECH PROJECT, 2026
** my_str_isupper
** File description:
** Returns if a str contains only uppercase characters.
*/

int my_str_isupper(char const *str)
{
    for (int i = 0; str[i] != '\0'; i++)
        if (str[i] < 'A' || str[i] > 'Z')
            return 0;
    return 1;
}
