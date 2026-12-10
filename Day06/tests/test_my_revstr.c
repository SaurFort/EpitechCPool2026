/*
** EPITECH PROJECT, 2026
** test_mystrcpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_revstr, reverse_a_five_letter_word)
{
    char str[6] = "Hello";

    my_revstr(str);
    cr_assert_str_eq(str, "olleH");
}

Test(my_revstr, reverse_a_one_letter_word)
{
    char str[2] = "e";

    my_revstr(str);
    cr_assert_str_eq(str, "e");
}

Test(my_revstr, reverse_an_empty_string)
{
    char str[2] = {0};

    my_revstr(str);
    cr_assert_str_eq(str, "");
}
