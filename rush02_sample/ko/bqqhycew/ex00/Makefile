# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ymorioka <ymorioka@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 22:07:50 by ymorioka          #+#    #+#              #
#    Updated: 2020/02/23 22:17:36 by ymorioka         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS    = srcs/output.c srcs/string.c srcs/string2.c srcs/ft_is.c srcs/check.c srcs/free.c srcs/set.c srcs/get_count.c srcs/get.c srcs/convert.c srcs/main.c
OBJS    = ${SRCS:.c=.o}
INCS    = -I includes
NAME    = rush-02
CC      = gcc
FLAG  = -Wall -Wextra -Werror

.c.o:
	${CC} ${FLAG} -c $< -o $@ ${INCS}
${NAME}: ${OBJS}
	${CC} ${FLAG} -o ${NAME} ${OBJS}
all: ${NAME}
clean:
	rm -f ${OBJS}
fclean: clean
	rm -f ${NAME}
re: fclean all
.PHONY: all clean fclean re .c.o
