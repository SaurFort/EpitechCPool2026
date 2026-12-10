/*
** EPITECH PROJECT, 2026
** test_lowcase
** File description:
** Test of lowcase function
*/

#include <criterion/criterion.h>
#include "../include/my.h"
#include "../include/rush.h"

Test(lowcase, lowcase_a_letter)
{
    cr_assert_eq(lowcase('A'), 'a');
}

Test(lowcase, lowcase_a_non_letter)
{
    cr_assert_eq(lowcase('"'), '"');
}

Test(lowcase, lowcase_a_number)
{
    cr_assert_eq(lowcase('1'), '1');
}
