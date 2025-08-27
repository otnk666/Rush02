# Makefile

CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = rush-02

all:$(NAME)

rush-02:main.c rush.h rush.c
	$(CC) $(CFLAGS) main.c rush.h rush.c

run:
	./$(NAME)

.PHONY: clean
clean:
	$(RM) -rv *.o
fclean: clean
	$(RM) -rv $(NAME)
re: fclean all
