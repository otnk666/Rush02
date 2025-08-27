SRCS = srcs/ft_file_output.c srcs/deleteSpace.c srcs/main.c srcs/makearray.c srcs/numbers.dict
OBJS = srcs/rush-02
INCS = includes/ft.h includes/ft_dictionary_str.h
NAME = libft.a

all: ${NAME}

${NAME}:
	gcc -c -Wall -Wextra -Werror srcs/ft_file_output.c -o srcs/rush-02 -I includes
	ar rcs libft.a ${OBJS}

clean:
	rm -f ${OBJS}

fclean: clean
	rm -f libft.a

re: fclean all
