CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = rush-02
SOURCES = check.c convert.c convert2.c data.c dict.c free.c ft_split.c function.c io.c main.c
OBJECTS = ${SOURCES:.c=.o}
HEADERS = .

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) -o $(NAME) $(OBJECTS)

$(OBJECTS): $(SOURCES)
	$(CC) $(CFLAGS) -I$(HEADERS) -o  $@ -c $(@:.o=.c)

clean:
	rm -f $(OBJECTS)

fclean:
	rm -f $(OBJECTS) $(NAME)

re: fclean all

.PHONY: all clean fclean re
