# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rokuda <rokuda@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 18:34:01 by rokuda            #+#    #+#              #
#    Updated: 2020/02/23 20:39:55 by rokuda           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#makefile

SRCS = dict_array.c div_nbr.c  exception.c main.c make_dict.c search.c three_digit.c 
OBJS = $(SRCS : .c = .o)
INCS = ex00
NAME = rush-02
LIBC = ar -rcs
CC = gcc
RMF = rm -f
CFLAGS = -Wall -Wextra -Werror

.c.o:
	${CC} ${CFLAGS} -c $< -o $@ -I ${INCS}
${NAME}:${OBJS}
	${CC} ${CFLAGS} -o ${NAME} ${OBJS} ${SRCS}
all:${NAME}
clean:
	${RMF} ${OBJS}
fclean:
	${RMF} ${NAME}
re: fclean all
.PHONY : all clean re .c.o