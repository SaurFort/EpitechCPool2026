/*
** EPITECH PROJECT, 2026
** my_params_to_list
** File description:
** Create a new list based on argument parameters
*/

#include <stdlib.h>
#include "include/my.h"
#include "include/mylist.h"

static void add_to_list(linked_list_t **list, char const *data)
{
    linked_list_t *element = malloc(sizeof(*element));

    if (element == NULL)
        return;
    element->data = (void *) data;
    element->next = *list;
    *list = element;
}

linked_list_t *my_params_to_list(int ac, char *const *av)
{
    linked_list_t *list = NULL;

    for (int i = 0; i < ac; i++)
        add_to_list(&list, av[i]);
    return list;
}
