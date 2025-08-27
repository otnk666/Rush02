CC := gcc
C_FLAGS = -Wall -Wextra -Werror

NAME := rush-02
FILES := main.c str_util.c str_util2.c str_util3.c str_util4.c init.c dict_entry_util.c puts.c set_g_str.c
HEADER = ft.h

all: $(NAME)

$(NAME):
	$(CC) $(CFLAGS) $(FILES) -o $(NAME) -I $(HEADER)

clean:
	rm -f $(SRCS:.c=.o)

fclean: clean
	rm -f $(NAME)

re: fclean all
