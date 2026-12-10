/*
** EPITECH PROJECT, 2026
** my_getnbr_base
** File description:
** Converts a string in a given base into a decimal number.
*/

static int get_base_length(char const *base)
{
    int length = 0;

    while (base[length] != '\0')
        length++;
    return length;
}

static int has_duplicate(char const *base, int index)
{
    for (int j = index + 1; base[j] != '\0'; j++) {
        if (base[j] == base[index])
            return 1;
    }
    return 0;
}

static int is_base_valid(char const *base)
{
    for (int i = 0; base[i] != '\0'; i++) {
        if (base[i] == '+' || base[i] == '-' || has_duplicate(base, i))
            return 0;
    }
    return 1;
}

static int find_digit(char c, char const *base)
{
    for (int i = 0; base[i] != '\0'; i++) {
        if (base[i] == c)
            return i;
    }
    return -1;
}

static int skip_signs(char const *str, int *sign)
{
    int i = 0;

    *sign = 1;
    while (str[i] == '+' || str[i] == '-') {
        if (str[i] == '-')
            *sign = -*sign;
        i++;
    }
    return i;
}

int my_getnbr_base(char const *str, char const *base)
{
    int length = get_base_length(base);
    int sign = 1;
    int i = skip_signs(str, &sign);
    int digit = 0;
    int result = 0;

    if (length < 2 || !is_base_valid(base))
        return 0;
    for (; str[i] != '\0'; i++) {
        digit = find_digit(str[i], base);
        if (digit < 0)
            return 0;
        result = result * length + sign * digit;
    }
    return result;
}
