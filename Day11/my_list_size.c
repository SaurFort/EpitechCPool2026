/*
** EPITECH PROJECT, 2026
** my_list_size
** File description:
** Return the size of element on list.
*/

#include <stdlib.h>
#include "include/my.h"
#include "include/mylist.h"

int my_list_size(linked_list_t const *begin)
{
    int size = 0;

    while (begin != NULL) {
        size++;
        begin = begin->next;
    }
    return size;
}
