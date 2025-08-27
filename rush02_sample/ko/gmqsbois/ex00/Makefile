# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yiwasa <yiwasa@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 14:45:46 by ymisumi           #+#    #+#              #
#    Updated: 2020/02/23 17:43:13 by yiwasa           ###   ########.fr        #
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
