# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yfujita <yfujita@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 22:38:30 by yfujita           #+#    #+#              #
#    Updated: 2020/01/26 22:38:33 by yfujita          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
FILENAME = check_words.c error.c main.c open_read.c
OBJS = check_words.o error.o main.o open_read.o
INCLUDE = rush02.h
NAME = NAME
EXENAME = rush-02
HEAD = *.h.gch

all: ${NAME}

${NAME}: ${FILENAME}
	${CC} ${CFLAGS} ${INCLUDE} -c ${FILENAME}
	${CC} ${CFLAGS} ${OBJS} -o ${EXENAME}
	ar rc ${NAME} ${OBJS}

clean:
	rm -f ${OBJS} ${HEAD}

fclean:clean
	rm -f ${NAME} ${EXENAME}

re: fclean all
