/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_strncmp, positive)
{
    cr_assert_gt(my_strncmp("ABC", "ABB", 3), 0);
}

Test(my_strncmp, negative)
{
    cr_assert_lt(my_strncmp("ABB", "ABC", 3), 0);
}

Test(my_strncmp, equal_before_n)
{
    cr_assert_eq(my_strncmp("ABC", "ABD", 2), 0);
}

Test(my_strncmp, identical_shorter_than_n)
{
    cr_assert_eq(my_strncmp("abc", "abc", 10), 0);
}

Test(my_strncmp, prefix)
{
    cr_assert_lt(my_strncmp("abc", "abcd", 4), 0);
}
