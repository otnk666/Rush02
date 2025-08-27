NAME	= rush-02
SRCS	= main.c ft_dic.c ft_putstr.c ft_strcmp.c ft_strcpy.c
OBJS	= ${SRCS:.c=.o}

CC		= gcc
CFLAGS	= -Wall -Wextra -Werror

RM		= -rm -f

.c.o:
		${CC} ${CFLAGS} -c $< -o ${<:.c=.o}	

all:	${OBJS}
		${CC} -o ${NAME} ${OBJS}

clean:
	${RM} ${OBJS} 

fclean:		clean
	${RM} ${NAME}
