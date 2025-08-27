CC = gcc
CFLAGS = -Wall -Wextra -Werror -o $(MAIN)
MAIN = rush-02
SRCS = first.c second.c third.c

all: $(MAIN)

$(MAIN): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS)

clean:

fclean:
	rm -f $(MAIN)

re:fclean all
