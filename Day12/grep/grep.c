/*
** EPITECH PROJECT, 2026
** Grep
** File description:
** Grep code
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include <stdlib.h>
#include "../include/my.h"
#include "../include/day12.h"

static int print_file_error(char *filepath)
{
    if (filepath == NULL)
        return 84;
    my_err_putstr("grep: ");
    my_err_putstr(filepath);
    if (errno == ENOENT) {
        my_err_putstr(": No such file or directory\n");
        return 84;
    }
    if (errno == EACCES) {
        my_err_putstr(": Permission denied\n");
        return 84;
    }
    if (errno == EISDIR) {
        my_err_putstr(": Is a directory\n");
        return 84;
    }
    my_err_putstr(": Cannot open file\n");
    return 84;
}

static int append_chunk(line_t *line, char *chunk, int chunk_len)
{
    char *new_str = malloc(line->len + chunk_len + 1);

    if (new_str == NULL)
        return -1;
    if (line->str != NULL) {
        my_strncpy(new_str, line->str, line->len);
        free(line->str);
    }
    my_strncpy(new_str + line->len, chunk, chunk_len);
    line->len += chunk_len;
    new_str[line->len] = '\0';
    line->str = new_str;
    return 0;
}

static void handle_line_end(line_t *line, char *pattern, char *prefix)
{
    if (line->str == NULL)
        append_chunk(line, "", 0);
    if (line->str != NULL && my_strstr(line->str, pattern) != NULL) {
        if (prefix != NULL) {
            my_putstr(prefix);
            my_putchar(':');
        }
        my_putstr(line->str);
        my_putchar('\n');
    }
    if (line->str != NULL)
        free(line->str);
    line->str = NULL;
    line->len = 0;
}

static int scan_and_print(line_t *line, char *buffer, int size, char **args)
{
    int start = 0;

    for (int i = 0; i < size; i++) {
        if (buffer[i] == '\n') {
            append_chunk(line, buffer + start, i - start);
            handle_line_end(line, args[0], args[1]);
            start = i + 1;
        }
    }
    if (start < size)
        append_chunk(line, buffer + start, size - start);
    return 0;
}

int my_grep(int fd, char *pattern, char *filepath, int print_prefix)
{
    char *prefix = (print_prefix != 0) ? filepath : NULL;
    char *args[2] = {pattern, prefix};
    char buffer[30000];
    line_t line = {NULL, 0};
    int size;

    do {
        size = read(fd, buffer, sizeof(buffer));
        scan_and_print(&line, buffer, size, args);
    } while (size > 0);
    if (size >= 0 && line.str != NULL && line.len > 0)
        handle_line_end(&line, pattern, prefix);
    if (size < 0 && filepath != NULL)
        print_file_error(filepath);
    if (line.str != NULL)
        free(line.str);
    return (size < 0) ? 84 : 0;
}

int grep_file(char *filepath, char *pattern, int print_prefix)
{
    int fd = open(filepath, O_RDONLY);
    int status = 0;

    if (fd < 0)
        return print_file_error(filepath);
    status = my_grep(fd, pattern, filepath, print_prefix);
    close(fd);
    return status;
}

int process_files(int argc, char **argv)
{
    int print_prefix = (argc > 3) ? 1 : 0;
    int return_value = 0;
    int res = 0;

    for (int i = 2; i < argc; i++) {
        res = grep_file(argv[i], argv[1], print_prefix);
        if (res != 0)
            return_value = 84;
    }
    return return_value;
}
