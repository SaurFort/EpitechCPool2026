/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_str_islower, contains_only_lower)
{
    cr_assert_eq(my_str_islower("aaaaaaaabbbbbbb"), 1);
}

Test(my_str_islower, contains_uppercase)
{
    cr_assert_eq(my_str_islower("Aa"), 0);
}

Test(my_str_islower, char_after_z)
{
    cr_assert_eq(my_str_islower("abc{"), 0);
}
