/*
** EPITECH PROJECT, 2026
** Cat
** File description:
** Cat code
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <errno.h>
#include "../include/my.h"
#include "../include/day12.h"

static void print_file_error(char *filepath)
{
    my_err_putstr("cat: ");
    my_err_putstr(filepath);
    if (errno == EISDIR)
        my_err_putstr(": Is a directory\n");
    else if (errno == ENOENT)
        my_err_putstr(": No such file or directory\n");
    else
        my_err_putstr(": Cannot open file\n");
}

void my_cat(int fd)
{
    char buffer[30000];
    int size;

    do {
        size = read(fd, buffer, sizeof(buffer));
        if (size > 0)
            write(1, buffer, size);
    } while (size > 0);
}

void scan_file(char *file)
{
    int fd = open(file, O_RDONLY);
    int err = 0;

    if (fd < 0) {
        print_file_error(file);
        return;
    }
    errno = 0;
    my_cat(fd);
    err = errno;
    close(fd);
    if (err != 0) {
        errno = err;
        print_file_error(file);
    }
}
