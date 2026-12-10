/*
** EPITECH PROJECT, 2026
** test_mystrncpy
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "libs.h"

Test(my_strcapitalize, example_capitalize)
{
    char str[] = "hey, how are you? 42WORds forty-two; fifty+one";

    my_strcapitalize(str);
    cr_assert_str_eq(str, "Hey, How Are You? 42words Forty-Two; Fifty+One");
}
