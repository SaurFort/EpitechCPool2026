/*
** EPITECH PROJECT, 2026
** my_swap
** File description:
** Swap two integer getted as pointer
*/

void my_swap(int *a, int *b)
{
    int tmp = *a;

    *a = *b;
    *b = tmp;
}
