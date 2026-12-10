/*
** EPITECH PROJECT, 2026
** my_concat_list
** File description:
** Concatenate two lists.
*/

#include <stdlib.h>
#include "include/my.h"
#include "include/mylist.h"

void my_concat_list(linked_list_t **begin1, linked_list_t *begin2)
{
    linked_list_t *current = *begin1;

    if (*begin1 == NULL) {
        *begin1 = begin2;
        return;
    }
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = begin2;
}
