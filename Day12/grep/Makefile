##
### EPITECH PROJECT, 2026
### Grep
### File description:
### Makefile of the Grep task with unit tests
##

SRC = main.c grep.c

NAME = grep

TESTS_SRC = ../tests/test_grep.c grep.c

TESTS_NAME = unit_tests

CC = clang
CFLAGS = -Wall -Wextra
TESTS_FLAGS = --coverage -lcriterion

all: compile

compile:
	cd ../lib/my && make
	$(CC) -o $(NAME) $(SRC) -I../include -L../lib -lmy

clean:
	rm -f $(OBJ)
	rm -f *.gcno *.gcda
	rm -f ../tests/*.gcno ../tests/*.gcda

fclean: clean
	rm -f $(NAME)
	rm -f $(TESTS_NAME)

re: fclean all

tests_run: fclean
	clang -o $(TESTS_NAME) $(TESTS_SRC) $(CFLAGS) -I../include -L../lib -lmy $(TESTS_FLAGS)
	./$(TESTS_NAME)

.PHONY: all clean fclean re tests_run
