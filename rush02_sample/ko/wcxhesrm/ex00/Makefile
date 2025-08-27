# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ykojima <ykojima@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/18 20:46:58 by ykojima           #+#    #+#              #
#    Updated: 2020/02/23 18:35:15 by ykojima          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

SRCS    = srcs/output.c srcs/string.c srcs/string2.c srcs/ft_is.c srcs/check.c srcs/free.c srcs/set.c srcs/get_count.c srcs/get.c srcs/convert.c srcs/main.c
OBJS    = ${SRCS:.c=.o}
INCS    = -I includes
NAME    = rush-02
LIBC    = ar rc
LIBR    = ranlib
CC      = gcc
RM      = rm -f
CFLAGS  = -Wall -Wextra -Werror

.c.o:
	${CC} ${CFLAGS} -c $< -o $@ ${INCS}
${NAME}: ${OBJS}
	${CC} ${CFLAGS} -o ${NAME} ${OBJS}
all: ${NAME}
clean:
	${RM} ${OBJS}
fclean: clean
	${RM} ${NAME}
re: fclean all
norm :
	norminette -R CheckForbiddenSourceHeader */*.[ch]
.PHONY: all clean fclean re .c.o norm
