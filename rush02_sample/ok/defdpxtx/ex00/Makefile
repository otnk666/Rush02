# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ynakamur <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 15:08:40 by ynakamur          #+#    #+#              #
#    Updated: 2020/02/23 15:30:49 by ynakamur         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC		= gcc
HEAD	= include
SRCS	= $(shell find . -type f -name *.c)
OBJ		= ${SRCS:.c=.o}
C_FLAG	= -c -Wall -Wextra -Werror
RM 		= rm -f
OUTPUT	= rush-02

.c.o:
	${CC} ${C_FLAG} $< -o ${<:.c=.o} -I${HEAD}

${OUTPUT}:${OBJ}
	${CC} -o $@ ${OBJ}

all:${OUTPUT}

clean:
	${RM} ${OBJ}

fclean: clean
	${RM} ${OUTPUT}

re: fclean all

.PHONY:all clean fclean re
