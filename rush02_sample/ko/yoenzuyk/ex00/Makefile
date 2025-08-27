#Compiler Name and Options
CC := gcc
C_FLAGS =  -Wall -Wextra -Werror

#Filenames
NAME := rush-02
SRCS := main.c display.c ft_rush_dev.c ft_str_is_numeric.c parser_ex.c parser.c reader.c util.c ft_str_dict_search.c
SRCDIR = srcs/
FILES = $(addprefix $(SRCDIR), $(SRCS))

all: $(NAME)

$(NAME):
	$(CC) $(CFLAGS) $(FILES) -o $(NAME)

clean:
	rm -f $(SRCS:.c=.o)

fclean: clean
	rm -f $(NAME)

re: fclean all
