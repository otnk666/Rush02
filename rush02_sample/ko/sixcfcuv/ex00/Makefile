# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: skagiya <marvin@42.fr>                     +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 22:21:47 by skagiya           #+#    #+#              #
#    Updated: 2020/02/23 22:21:54 by skagiya          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush02
CC = gcc
FLAGS = -Wall -Wextra -Werror
SRC = ./*.c

all: $(NAME)

$(NAME): $(SRC)
	${CC} ${FLAGS} $(SRC) -o ${NAME}

clean:
	rm -f *.o

fclean:
	rm -f $(NAME)

re: fclean all
