/*
** EPITECH PROJECT, 2026
** Island Header
** File description:
** Count Island header
*/

#ifndef ISLAND_H_
    #define ISLAND_H_

void check_contiguous(char **world, int *nbr, int x, int y);
void island_found(char **world, int *nbr, int x, int y);
void explorer(char **world, int line, int *nbr);
int count_island(char **world);

#endif
