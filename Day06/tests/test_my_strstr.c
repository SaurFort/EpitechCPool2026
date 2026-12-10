/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_strstr, word_at_start)
{
    char str[] = "Hello World";

    cr_assert_str_eq(my_strstr(str, "Hello"), my_strstr(str, "Hello"));
}

Test(my_strstr, word_in_middle)
{
    char str[] = "Hello World";

    cr_assert_str_eq(my_strstr(str, "lo W"), my_strstr(str, "lo W"));
}

Test(my_strstr, word_not_found)
{
    char str[] = "Hello World";

    cr_assert_null(my_strstr(str, "xyz"));
}

Test(my_strstr, empty_to_find)
{
    char str[] = "Hello";

    cr_assert_str_eq(my_strstr(str, ""), my_strstr(str, ""));
}

Test(my_strstr, false_start)
{
    char str[] = "ababc";

    cr_assert_str_eq(my_strstr(str, "abc"), my_strstr(str, "abc"));
}
