/*
** EPITECH PROJECT, 2026
** test_mystrcpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_strcpy, copy_five_characters_in_empty_array)
{
    char dest[6];

    my_strcpy(dest, "Hello");
    cr_assert_str_eq(dest, "Hello");
}
