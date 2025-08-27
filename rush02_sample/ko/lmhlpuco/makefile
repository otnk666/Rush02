NAME = rush-02
CC = gcc
CFLAGS = -Wall -Wextra -Werror
OBJ = main.c mk_own_dict.c utils.c

all: $(NAME)
$(NAME): $(OBJ)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJ)
clean:
	rm -f *.o
fclean: clean
	rm -f $(NAME)
.PHONY : all clean fclean
