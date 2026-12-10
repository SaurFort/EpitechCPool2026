/*
** EPITECH PROJECT, 2026
** my_find_node
** File description:
** Return the address of a searched node.
*/

#include <stdlib.h>
#include "include/my.h"
#include "include/mylist.h"

linked_list_t *my_find_node(linked_list_t const *begin,
    void const *data_ref,
    int (*cmp)(void *, void const *))
{
    linked_list_t *tmp = (linked_list_t *)begin;

    while (tmp != NULL) {
        if ((*cmp)(tmp->data, data_ref) == 0)
            return tmp;
        tmp = tmp->next;
    }
    return NULL;
}
