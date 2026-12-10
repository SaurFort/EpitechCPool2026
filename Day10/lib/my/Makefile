##
### EPITECH PROJECT, 2026
### libmy
### File description:
### Makefile of the libmy
##

SRC = my_compute_power_rec.c
SRC += my_compute_square_root.c
SRC += my_convertnbr_base.c
SRC += my_find_prime_sup.c
SRC += my_getnbr.c
SRC += my_getnbr_base.c
SRC += my_is_prime.c
SRC += my_isneg.c
SRC += my_put_nbr.c
SRC += my_putchar.c
SRC += my_putstr.c
SRC += my_revstr.c
SRC += my_show_word_array.c
SRC += my_showmen.c
SRC += my_showstr.c
SRC += my_sort_int_array.c
SRC += my_str_isalpha.c
SRC += my_str_islower.c
SRC += my_str_isnum.c
SRC += my_str_isprintable.c
SRC += my_str_isupper.c
SRC += my_str_to_word_array.c
SRC += my_strcapitalize.c
SRC += my_strcat.c
SRC += my_strcmp.c
SRC += my_strcpy.c
SRC += my_strdup.c
SRC += my_strlen.c
SRC += my_strlowcase.c
SRC += my_strncat.c
SRC += my_strncmp.c
SRC += my_strncpy.c
SRC += my_strstr.c
SRC += my_strupcase.c
SRC += my_swap.c
SRC += my_error_hangler.c

OBJ = $(SRC:.c=.o)

NAME = libmy.a

CFLAGS = -Wall -Wextra

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)
	cp $(NAME) ../
	mkdir -p ../../include
	cp my.h ../../include/

$(OBJ): my.h

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	rm -f ../$(NAME)

re: fclean all

.PHONY: all clean fclean re
