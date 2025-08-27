NAME = rush-02
# 実行するときにsrcsに移動するからsrcs/はいらない
SRC = *.c
OBJECT = srcs/*.o

all: $(NAME)

$(NAME):
	cd srcs; gcc -Wall -Wextra -Werror -c -I ./includes/ft.h $(SRC)
	gcc -Wall -Wextra -Werror -I ./includes/ft.h $(OBJECT) -o $(NAME)

clean:
	rm -f $(OBJECT)

fclean: clean
	rm -f $(NAME)
