NAME = rush-02

SRCS = main.c \
		get_dict.c \
		generate_dict.c \
		valid.c \
		resize_free.c \
		ft_strs.c \
		btree.c \
		tree_util.c \
		ft_string.c \
		convert.c \
		convert_digits.c \
		display.c \
		ft_atoi.c \
		ft_mem_string.c \
		ft_strdup.c
OBJS = $(SRCS:.c=.o)
DIR = $(OBJS:%=srcs/%)

all:	$(NAME)

$(NAME):	$(OBJS)
	gcc -Wall -Wextra -Werror $(DIR) -o $(NAME)

$(OBJS):
	cd srcs; gcc -Wall -Wextra -Werror -c $(@:.o=.c) -I ../includes/

clean:
	rm -f $(DIR)

fclean:	clean
	rm -f $(NAME)
