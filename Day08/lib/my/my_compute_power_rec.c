/*
** EPITECH PROJECT, 2026
** my_compute_power_rec
** File description:
** Do a power in recursive
*/

int my_compute_power_rec(int nb, int p)
{
    long r = nb;

    if (p == 0 && nb == 0)
        return 1;
    if (p < 0 || nb == 0)
        return 0;
    if (p == 0 || nb == 1 || (p % 2 == 0 && nb == -1))
        return 1;
    if (p > 1)
        r = r * my_compute_power_rec(nb, p - 1);
    return (int) r;
}
