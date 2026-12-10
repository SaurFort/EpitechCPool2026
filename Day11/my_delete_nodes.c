/*
** EPITECH PROJECT, 2026
** my_delete_nodes
** File description:
** Delete all nodes with the specified data.
*/

#include <stdlib.h>
#include "include/my.h"
#include "include/mylist.h"

static void reassign_node(linked_list_t **begin,
    linked_list_t *prev,
    linked_list_t *current)
{
    if (prev == NULL) {
        *begin = current->next;
    } else {
        prev->next = current->next;
    }
}

int my_delete_nodes(linked_list_t **begin,
    void const *data_ref,
    int (*cmp)(void *, void const *))
{
    linked_list_t *current = *begin;
    linked_list_t *prev = NULL;
    linked_list_t *tmp;

    while (current != NULL) {
        if ((*cmp)(current->data, data_ref) == 0) {
            tmp = current;
            reassign_node(begin, prev, current);
            current = current->next;
            free(tmp);
        } else {
            prev = current;
            current = current->next;
        }
    }
    return 0;
}
