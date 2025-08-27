NAME = rush-02
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRCS = main.c
OBJS = main.o

all: program

program: $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

$(OBJS):
	$(CC) $(CFLAGS) -c $(SRCS)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
