# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: takimoto <takimoto@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 21:04:40 by takimoto          #+#    #+#              #
#    Updated: 2020/02/23 21:26:06 by takimoto         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02
ARC = librush.a
SRC = ./srcs/
HDR = ./includes/
FLAG = -Wall -Werror -Wextra
OPTION = -c -I $(HDR)
SOURCE = $(SRC)rush.c $(SRC)ft_std.c $(SRC)file_operation.c $(SRC)dict_operation.c
OBJ = rush.o ft_std.o file_operation.o dict_operation.o

all: $(NAME)

$(NAME):
	gcc $(FLAG) $(OPTION) $(SOURCE)
	ar rcs $(ARC) $(OBJ)
	gcc $(FLAG) main.c -o $(NAME) $(ARC) -I $(HDR)

clean:
	/bin/rm -f $(OBJ)

fclean:clean
	/bin/rm -f $(ARC)
	/bin/rm -f $(NAME)

re: fclean all