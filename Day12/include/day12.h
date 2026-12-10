/*
** EPITECH PROJECT, 2026
** Day 12
** File description:
** Header of day 12
*/

#ifndef DAY12_H_
    #define DAY12_H_

typedef struct line {
    char *str;
    int len;
} line_t;

void scan_file(char *file);
void my_cat(int fd);
int my_grep(int fd, char *pattern, char *filepath, int print_prefix);
int process_files(int argc, char **argv);
int grep_file(char *filepath, char *pattern, int print_prefix);

#endif
