/*
** EPITECH PROJECT, 2026
** my_compute_square_root
** File description:
** Do a square root
*/

int my_compute_square_root(int nb)
{
    int r = 2;

    if (nb <= 0)
        return (0);
    if (nb == 1)
        return (1);
    while (r * r < nb) {
        r++;
        if (r > 46340)
            return (0);
    }
    if (r * r > nb)
        return (0);
    return r;
}
