/*
** EPITECH PROJECT, 2026
** cat
** File description:
** Unit tests for cat functions
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <fcntl.h>
#include <unistd.h>
#include "../include/day12.h"

static void redirect_all(void)
{
    cr_redirect_stdout();
    cr_redirect_stderr();
}

Test(my_cat, read_regular_file, .init = redirect_all)
{
    int fd = open("../tests/sample.txt", O_RDONLY);

    cr_assert_neq(fd, -1, "Failed to open ../tests/sample.txt");
    my_cat(fd);
    close(fd);
    cr_assert_stdout_eq_str("Test content line 1\nLine 2\n");
}

Test(my_cat, read_empty_file, .init = redirect_all)
{
    int fd = open("../tests/empty.txt", O_RDONLY);

    cr_assert_neq(fd, -1, "Failed to open ../tests/empty.txt");
    my_cat(fd);
    close(fd);
    cr_assert_stdout_eq_str("");
}

Test(scan_file, read_valid_file, .init = redirect_all)
{
    scan_file("../tests/sample.txt");
    cr_assert_stdout_eq_str("Test content line 1\nLine 2\n");
    cr_assert_stderr_eq_str("");
}

Test(scan_file, non_existent_file, .init = redirect_all)
{
    scan_file("../tests/does_not_exist.txt");
    cr_assert_stdout_eq_str("");
    cr_assert_stderr_neq_str("");
}

Test(scan_file, directory_path, .init = redirect_all)
{
    scan_file("../tests");
    cr_assert_stderr_neq_str("");
}
