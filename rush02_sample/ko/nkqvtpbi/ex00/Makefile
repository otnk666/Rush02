# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yuehara <yuehara@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/22 09:57:11 by yuehara           #+#    #+#              #
#    Updated: 2020/02/23 23:09:59 by yuehara          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS = src/main.c src/lib.c src/filelib.c src/dictlib.c src/dict2lib.c src/dict_check.c src/strlib.c src/write_sp.c
INCS = includes
NAME = rush-02
CC = gcc
FLAGS = -Wall -Wextra -Werror
RMF = rm -f

${NAME}:
	${CC} ${FLAGS} ${SRCS} -I ${INCS} -o ${NAME}

all: ${NAME}

clean:
	${RMF} ${NAME}

fclean:
	${RMF} ${NAME}

re: fclean all

.PHONY: all clean fclean re
