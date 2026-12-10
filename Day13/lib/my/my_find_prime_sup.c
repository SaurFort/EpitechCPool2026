/*
** EPITECH PROJECT, 2026
** my_find_prime_sup
** File description:
** Find the nearest prime number equal or greater than
*/

static int is_prime(int nb)
{
    if (nb <= 1)
        return (0);
    for (int i = 2; i <= nb / i; i++)
        if (nb % i == 0)
            return (0);
    return (1);
}

int my_find_prime_sup(int nb)
{
    int value = nb;
    int prime = is_prime(value);

    while (prime != 1) {
        value++;
        prime = is_prime(value);
    }
    return value;
}
