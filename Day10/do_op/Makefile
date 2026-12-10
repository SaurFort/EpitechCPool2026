##
### EPITECH PROJECT, 2026
### do_op
### File description:
### Makefile of the do_op task
##

SRC = do_operation.c

OBJ = $(SRC:.c=.o)

NAME = do-op

CC = clang
CFLAGS = -I../include
LDFLAGS = -L../lib -lmy

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) -o $(NAME) $(OBJ) $(LDFLAGS)

%.o: %.c ../include/my.h
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
