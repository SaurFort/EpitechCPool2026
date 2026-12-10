/*
** EPITECH PROJECT, 2026
** my_sort_int_array
** File description:
** Sort an integer array in ascending order.
*/

#include <stdbool.h>

static bool is_valid(int *array, int size)
{
    for (int i = 0; i < size - 1; i++) {
        if (array[i] > array[i + 1])
            return false;
    }
    return true;
}

static void inverter(int *array, int size)
{
    int tmp = 0;

    for (int i = 0; i < size - 1; i++) {
        if (array[i] > array[i + 1]) {
            tmp = array[i];
            array[i] = array[i + 1];
            array[i + 1] = tmp;
        }
    }
}

void my_sort_int_array(int *array, int size)
{
    if (size <= 1)
        return;
    while (!is_valid(array, size)) {
        inverter(array, size);
    }
}
