/*
** EPITECH PROJECT, 2026
** my_compute_factorial_it
** File description:
** Do a factorial with iterative.
*/

int my_compute_factorial_it(int nb)
{
    long r = nb;

    if (nb < 0 || nb >= 13)
        return (0);
    if (nb == 0)
        return 1;
    while (nb > 1) {
        nb--;
        r = r * nb;
    }
    return r;
}
