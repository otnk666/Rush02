# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tfunakos <tfunakos@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 20:31:38 by kyabuno           #+#    #+#              #
#    Updated: 2020/01/26 22:34:21 by tfunakos         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc -Wall -Wextra -Werror
SRCS = rush-02.c test.c
OBJS = rush-02.o test.o
NAME = libft.a

all: ${NAME}

${NAME}: ${OBJS}
	${CC} -c rush-02.c -o rush-02.o
	${CC} -c test.c -o test.o
	ar rcs libft.a ${OBJS}

fclean:
	rm -f ${OBJS} libft.a
