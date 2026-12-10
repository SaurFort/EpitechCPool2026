/*
** EPITECH PROJECT, 2026
** rush-1-2
** File description:
** Make a square for the part one of rush one
*/

void rep(int nb, int ch)
{
    if (nb <= 0)
        return;
    for (int l = 0; l < nb; l++) {
        my_putchar(ch);
    }
}

void ligne(int x, char cg, char l, char cd)
{
    rep(1, cg);
    if (x == 1) {
        my_putchar('\n');
        return;
    }
    rep(x - 2, l);
    rep(1, cd);
    my_putchar('\n');
}

void generic_rush(int x, int y, char *characters)
{
    if (x == 1 && y == 1) {
        my_putchar(characters[0]);
        my_putchar('\n');
        return;
    }
    ligne(x, characters[1], characters[0], characters[2]);
    if (y == 1)
        return;
    for (int i = 0; i < y - 2; i++) {
        if (x == 1) {
            rep(1, characters[5]);
            my_putchar('\n');
            continue;
        }
        rep(1, characters[5]);
        rep(x - 2, ' ');
        rep(1, characters[5]);
        my_putchar('\n');
    }
    ligne(x, characters[3], characters[0], characters[4]);
}

void error(void)
{
    write(2, "Invalid size\n", 13);
}

void rush(int x, int y)
{
    char c[6] = {'*', '/', '\\', '\\', '/', '*'};

    if (x <= 0 || y <= 0) {
        error();
        return;
    }
    if (x == 1 || y == 1) {
        c[1] = '*';
        c[2] = '*';
        c[3] = '*';
        c[4] = '*';
    }
    generic_rush(x, y, c);
}
