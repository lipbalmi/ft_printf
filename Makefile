NAME = libftprintf.a
FILES = ft_printf.c 
TEST = test
MAIN = main.c
HEADER = ft_printf.h
CC = cc
O_FILES = $(FILES:.c=.o)
O_MAIN =  $(MAIN:.c=.o)
CFLAGS = -Wall -Werror -Wextra 
LIBFT = -L./libft -lft -I./libft

.PHONY: all $(NAME) test clean fclean re bonus

all: $(NAME)

re: clean all

retest: clean test

test: $(HEADER) $(FILES) $(MAIN)
	cc $(CFLAGS) $(FILES) $(MAIN) $(LIBFT) -o $(TEST) -I.

$(NAME): $(FILES)
	make -C ./libft
	cp libft/libft.a $(NAME)
	cc $(CFLAGS) -c $(FILES) -I./libft
	ar rcs $(NAME) $(O_FILES)

clean:
	rm -f $(O_FILES) $(O_MAIN)

fclean:
	rm -f $(O_FILES) $(NAME) $(O_MAIN)
