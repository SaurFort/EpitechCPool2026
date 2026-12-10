/*
** EPITECH PROJECT, 2026
** test_my_show_param_array
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/day.h"

Test(my_show_param_array, display_multiple_elements, .init = cr_redirect_stdout)
{
    char *words_0[] = {"./a.out", NULL};
    char *words_1[] = {"hello", "world", NULL};

    struct info_param params[] = {
        {7, "./a.out", "./a.out", words_0},
        {11, "hello world", "hello world", words_1},
        {0, 0, 0, NULL}
    };

    my_show_param_array(params);

    cr_assert_stdout_eq_str(
        "./a.out\n"
        "7\n"
        "./a.out\n"
        "hello world\n"
        "11\n"
        "hello\n"
        "world\n"
    );
}
