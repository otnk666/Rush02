SRCS = srcs/main.c srcs/ft_putstr.c srcs/ft_split.c
OBJS = $(SRCS:.c=.o)
INC = -I includes
NAME = rush02
CFLAGS = -Wall -Werror -Wextra

.c.o:
	gcc $(CFLAGS) $(INC) -c $< -o $(<:.c=.o)

$(NAME): $(OBJS)
	gcc -o $(NAME) $(OBJS)

all: $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all