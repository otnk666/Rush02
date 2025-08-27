.PHONY: all clean fclean re

SRCS	= main.c set_key_value.c create_dic.c ft_split.c check_raw_text.c get_words.c print_output.c

OBJS	= ${SRCS:.c=.o}

NAME	= rush-02

HEADER	= header.h

CC	= gcc
CFLAGS = -Wall -Wextra -Werror

.c.o:
	${CC} ${CFLAGS} -c -I ${HEADER} $< -o ${<:.c=.o}

${NAME}:	${OBJS}
	${CC} ${CFLAGS} ${OBJS} -o ${NAME}

all:	${NAME}

clean:
	rm -f ${OBJS}

fclean:	clean
	rm -f ${NAME}

re:	fclean all
