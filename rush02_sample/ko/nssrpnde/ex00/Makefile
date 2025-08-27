CC		= gcc
CFLAGS	= -Wall -Wextra -Werror

NAME	= rush-02

SRC_DIR	= ./srcs
SRCS	= $(SRC_DIR)/ft_strstr.c \
		  $(SRC_DIR)/convert_dict.c \
		  $(SRC_DIR)/display.c \
		  $(SRC_DIR)/display_number.c \
		  $(SRC_DIR)/file.c \
		  $(SRC_DIR)/validate_number.c \
		  $(SRC_DIR)/main.c
OBJS	= $(SRCS:.c=.o)

all		: $(NAME)

$(NAME)	: $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

.c .o	:
	$(CC) $(CFLAGS) -c -o $@ $<

clean	:
	rm -f $(OBJS)

fclean	: clean
	rm -f $(NAME)

re		: fclean all

.PHONY	: all clean fclean re
