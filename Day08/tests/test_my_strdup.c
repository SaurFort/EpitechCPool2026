/*
** EPITECH PROJECT, 2026
** test_my_strdup
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "../include/day.h"

Test(my_strdup, copy_an_empty_string)
{
    char str[6] = {0};

    cr_assert_str_eq(my_strdup(str), str);
}

Test(my_strdup, copy_a_full_string)
{
    char str[] = "Hello World";

    cr_assert_str_eq(my_strdup(str), str);
}

Test(my_strdup, copy_a_non_full_string)
{
    char str[5] = "A";

    cr_assert_str_eq(my_strdup(str), str);
}
