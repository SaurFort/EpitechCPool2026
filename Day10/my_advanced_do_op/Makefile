##
### EPITECH PROJECT, 2026
### my_advanced_do_op
### File description:
### Makefile of the my_advanced_do_op task
##

SRC = advanced_do_operation.c
SRC += operators.c

OBJ = $(SRC:.c=.o)

NAME = my_advanced_do-op

CC = clang
CFLAGS = -I../include
LDFLAGS = -L../lib -lmy

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(LDFLAGS)

%.o: %.c ../include/my.h ../include/day10.h ../include/my_opp.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
