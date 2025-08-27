CC		= gcc
CFLAGS	= -Wall -Wextra -Werror
NAME	= rush-02
SRC_DIR = ./src
SRCS	= $(SRC_DIR)/main.c \
		  $(SRC_DIR)/error_hundling.c \
		  $(SRC_DIR)/numbers_dict.c \
		  $(SRC_DIR)/numbers_searcher.c
OBJS	= $(SRCS:.c=.o)

all		:	$(NAME)
$(NAME) :	$(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
.c .o	:
	$(CC) $(CFLAGS) -c -o $@ $<
clean	:
	rm -f $(OBJS)
fclean	: clean
	rm -f $(NAME)
re		: fclean all
.PHONY	: all clean fclean re
