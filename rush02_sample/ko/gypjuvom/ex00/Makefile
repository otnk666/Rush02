# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hokada <marvin@42.fr>                      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/25 14:29:08 by hokada            #+#    #+#              #
#    Updated: 2020/01/26 19:40:03 by hokada           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02
FLAG = -Wall -Wextra -Werror
SRC = check.c check_argv.c check_dict.c main.c read.c say.c split.c update_dict.c
OBJ = check.o check_argv.o check_dict.o main.o read.o say.o split.o update_dict.o

all: $(NAME)

$(NAME):
	gcc $(FLAG) -c $(SRC)
	gcc $(FLAG) -o $(NAME) $(OBJ)

clean:
	/bin/rm -f $(OBJ)
fclean: clean
	/bin/rm -f $(NAME)

re: fclean all
