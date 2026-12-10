/*
** EPITECH PROJECT, 2026
** Star
** File description:
** Make a star of size n
*/

static void line(unsigned int len, char c)
{
    for (int i = 0; i < len; i++)
        my_putchar(c);
}

static void full_line(unsigned int n)
{
    int space = 2 * n - 3;
    int len = (6 * n - 1 - space) / 2;

    line(len, '*');
    line(space, ' ');
    line(len, '*');
}

static void one_star_line(void)
{
    line(3, '*');
    line(1, ' ');
    line(3, '*');
    my_putchar('\n');
}

static void one(void)
{
    line(3, ' ');
    line(1, '*');
    my_putchar('\n');
    one_star_line();
    line(1, ' ');
    line(1, '*');
    line(3, ' ');
    line(1, '*');
    my_putchar('\n');
    one_star_line();
    line(3, ' ');
    line(1, '*');
}

static void middle(unsigned int n)
{
    int len = 6 * n - 3;

    for (int i = 1; i <= n; i++) {
        line(i, ' ');
        line(1, '*');
        line(len - i * 2, ' ');
        line(1, '*');
        my_putchar('\n');
    }
    for (int i = n - 1; i > 0; i--) {
        line(i, ' ');
        line(1, '*');
        line(len - i * 2, ' ');
        line(1, '*');
        my_putchar('\n');
    }
}

static void top(unsigned int n)
{
    int len = 3 * n;

    for (int i = 1; i <= n; i++) {
        line(len - i, ' ');
        line(1, '*');
        if (i >= 2) {
            line(-1 + 2 * (i - 1), ' ');
            line(1, '*');
        }
        my_putchar('\n');
    }
}

static void bottom(unsigned int n)
{
    int len = 3 * n;

    for (int i = n; i >= 1; i--) {
        line(len - i, ' ');
        line(1, '*');
        if (i >= 2) {
            line(-1 + 2 * (i - 1), ' ');
            line(1, '*');
        }
        my_putchar('\n');
    }
}

void star(unsigned int size)
{
    if (size == 0)
        return;
    if (size == 1) {
        one();
        my_putchar('\n');
    } else {
        top(size);
        full_line(size);
        my_putchar('\n');
        middle(size);
        full_line(size);
        my_putchar('\n');
        bottom(size);
    }
}
