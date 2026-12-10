/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_str_isalpha, contains_only_alpha)
{
    cr_assert_eq(my_str_isalpha("AaBbCcDdEeFfGgHhIiJjKkLlMmNnOoPpQqRr"), 1);
}

Test(my_str_isalpha, contains_digits)
{
    cr_assert_eq(my_str_isalpha("AaB2bCcDdEeFfGgHhIiJjKkLlMmNnOoPpQqRr"), 0);
}

Test(my_str_isalpha, contains_non_alpha)
{
    cr_assert_eq(my_str_isalpha("A[()H"), 0);
}

Test(my_str_isalpha, contains_non_alpha2)
{
    cr_assert_eq(my_str_isalpha("{"), 0);
}
