/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_strncpy, copy_five_characters_in_empty_array)
{
    char dest[6] = {0};

    my_strncpy(dest, "HelloWorld", 5);
    cr_assert_str_eq(dest, "Hello");
}

Test(my_strncpy, copy_ten_characters_in_empty_array)
{
    char dest[11] = {0};

    my_strncpy(dest, "HelloWorld", 10);
    cr_assert_str_eq(dest, "HelloWorld");
}

Test(my_strncpy, copy_six_characters_from_smaller_string_in_empty_array)
{
    char dest[10] = {0};

    my_strncpy(dest, "Hello", 6);
    cr_assert_str_eq(dest, "Hello");
}
