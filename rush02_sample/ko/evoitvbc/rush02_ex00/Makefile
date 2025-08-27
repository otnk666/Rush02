CC		=	gcc
CFLAGS	=	-Wall -Wextra -Werror
NAME	=	rush-02
OBJECTS	=	main.o check.o function.o output.o read.o trim.o

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJECTS)

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

check.o: check.c
	$(CC) $(CFLAGS) -c check.c

function.o: function.c
	$(CC) $(CFLAGS) -c function.c

output.o: output.c
	$(CC) $(CFLAGS) -c output.c

read.o: read.c
	$(CC) $(CFLAGS) -c read.c

trim.o: trim.c
	$(CC) $(CFLAGS) -c trim.c

clean:
	rm -f *.o

fclean:
	rm -f $(NAME) *.o

re: fclean all
