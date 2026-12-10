/*
** EPITECH PROJECT, 2026
** count_island
** File description:
** Count the amount of island in the 2D array.
*/

#include "include/island.h"

static int array_lines_len(char **world)
{
    int count = 0;

    for (int i = 0; world[i] != 0; i++)
        count++;
    return count;
}

void check_contiguous(char **world, int *nbr, int x, int y)
{
    island_found(world, nbr, x + 1, y);
    island_found(world, nbr, x - 1, y);
    island_found(world, nbr, x, y + 1);
    island_found(world, nbr, x, y - 1);
}

void island_found(char **world, int *nbr, int x, int y)
{
    if (y < 0 || world[y] == 0 || x < 0 || world[y][x] != 'X')
        return;
    world[y][x] = (char) (*nbr + '0');
    check_contiguous(world, nbr, x, y);
}

void explorer(char **world, int line, int *nbr)
{
    for (int i = 0; world[line][i] != '\0'; i++) {
        if (world[line][i] == 'X') {
            island_found(world, nbr, i, line);
            (*nbr)++;
        }
    }
}

int count_island(char **world)
{
    int count = 0;
    int len = array_lines_len(world);

    for (int i = 0; i < len; i++)
        explorer(world, i, &count);
    return count;
}
