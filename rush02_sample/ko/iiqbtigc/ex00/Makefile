# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: juncho <marvin@42.fr>                      +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 14:40:35 by juncho            #+#    #+#              #
#    Updated: 2020/02/23 23:18:16 by juncho           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02

CC = gcc
RM = rm -f
CFLAGS = -Wall -Wextra -Werror

SRC = main.c devide_dict.c array_to_struct.c new_search.c counter.c search_assist.c
OBJECTS = ${SRC:.c=.o}

HEADER = rush02.h

all : ${NAME}

run :
	./${NAME}

${NAME} : ${OBJECTS}
	${CC} ${CFLAGS} ${OBJECTS} -o ${NAME}

clean :
	${RM} ${OBJECTS}

fclean : clean
	${RM} ${NAME}

norm :
	norminette */*.[ch]

re :
	fclean all

