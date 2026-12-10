/*
** EPITECH PROJECT, 2026
** test_my_params_to_array
** File description:
** Unit test
*/

#include <criterion/criterion.h>
#include "../include/day.h"

Test(my_params_to_array, pointer_and_duplicate_check)
{
    char *av[] = {"./program", "test_string", NULL};
    int ac = 2;
    struct info_param *res = my_params_to_array(ac, av);

    cr_assert_not_null(res);
    cr_assert_eq(res[1].str, av[1]);
    cr_assert_neq(res[1].copy, av[1]);
    cr_assert_str_eq(res[1].copy, av[1]);
    cr_assert_eq(res[1].length, 11);
}

Test(my_params_to_array, deep_copy_integrity)
{
    char arg0[] = "./a.out";
    char arg1[] = "hello";
    char *av[] = {arg0, arg1, NULL};
    struct info_param *res = my_params_to_array(2, av);

    arg1[0] = 'y';
    cr_assert_str_eq(res[1].str, "yello");
    cr_assert_str_eq(res[1].copy, "hello");
}

Test(my_params_to_array, termination_sentinel)
{
    char *av[] = {"./a.out", "one", "two", NULL};
    int ac = 3;
    struct info_param *res = my_params_to_array(ac, av);

    cr_assert_not_null(res);
    cr_assert_eq(res[ac].str, 0);
}
