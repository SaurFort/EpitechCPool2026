#!/bin/bash
clang -c *.c
ar rc libmy.a *.o
rm -f *.o
cp my.h ../../include/my.h
