/*
** EPITECH PROJECT, 2026
** my_compute_power_it
** File description:
** Do a power in iterative
*/

int my_compute_power_it(int nb, int p)
{
    long r = nb;

    if (p == 0 && nb == 0)
        return 1;
    if (p < 0 || nb == 0)
        return 0;
    if (p == 0 || nb == 1 || (p % 2 == 0 && nb == -1))
        return 1;
    while (p > 1) {
        r = r * nb;
        if (r > 2147483647 || r < -2147483648)
            return 0;
        p--;
    }
    return (int) r;
}
