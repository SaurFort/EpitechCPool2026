/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_str_isprintable, contains_only_printable)
{
    cr_assert_eq(my_str_isprintable("How, Are you? {what about you?!]"), 1);
}

Test(my_str_isprintable, contains_non_printable)
{
    cr_assert_eq(my_str_isprintable("AA\n"), 0);
}

Test(my_str_isprintable, del_character)
{
    cr_assert_eq(my_str_isprintable("abc\x7f"), 0);
}
