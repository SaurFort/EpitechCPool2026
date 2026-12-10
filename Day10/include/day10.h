/*
** EPITECH PROJECT, 2026
** Day 10
** File description:
** Day 10 header
*/

#ifndef DAY_10_H_
    #define DAY_10_H_

struct operator {
    char *op;
    int (*func)(int, int);
};

int my_add(int a, int b);
int my_sub(int a, int b);
int my_mul(int a, int b);
int my_div(int a, int b);
int my_mod(int a, int b);
int my_usage(int a, int b);

#endif
