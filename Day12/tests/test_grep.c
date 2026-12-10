/*
** EPITECH PROJECT, 2026
** test_grep
** File description:
** Unit tests for grep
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

Test(my_grep, match_with_fd, .init = redirect_all)
{
    int fd = open("../tests/grep_sample.txt", O_RDONLY);
    int ret = 0;

    cr_assert_neq(fd, -1);
    ret = my_grep(fd, "http", NULL, 0);
    close(fd);
    cr_assert_eq(ret, 0);
    cr_assert_stdout_eq_str("http 80/tcp\nhttps\n");
}

Test(grep_file, prints_matching_lines, .init = redirect_all)
{
    int ret = grep_file("../tests/grep_sample.txt", "http", 0);

    cr_assert_eq(ret, 0);
    cr_assert_stdout_eq_str("http 80/tcp\nhttps\n");
}

Test(grep_file, prints_file_name_prefix, .init = redirect_all)
{
    int ret = grep_file("../tests/grep_sample.txt", "root", 1);

    cr_assert_eq(ret, 0);
    cr_assert_stdout_eq_str("../tests/grep_sample.txt:root:x:0:0\n");
}

Test(grep_file, no_match, .init = redirect_all)
{
    int ret = grep_file("../tests/grep_sample.txt", "zzz", 0);

    cr_assert_eq(ret, 0);
    cr_assert_stdout_eq_str("");
}

Test(grep_file, empty_file, .init = redirect_all)
{
    int ret = grep_file("../tests/grep_empty.txt", "a", 0);

    cr_assert_eq(ret, 0);
    cr_assert_stdout_eq_str("");
}

Test(grep_file, missing_file, .init = redirect_all)
{
    int ret = grep_file("missing.txt", "a", 0);

    cr_assert_eq(ret, 84);
    cr_assert_stderr_eq_str("grep: missing.txt: No such file or directory\n");
}

Test(process_files, multiple_files_prefix, .init = redirect_all)
{
    char *argv[] = {"./grep", "root", "../tests/grep_sample.txt",
        "../tests/grep_sample.txt", NULL};
    int ret = process_files(4, argv);

    cr_assert_eq(ret, 0);
    cr_assert_stdout_eq_str(
        "../tests/grep_sample.txt:root:x:0:0\n"
        "../tests/grep_sample.txt:root:x:0:0\n");
}
