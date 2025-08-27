SRCDIR = ./srcs/
INCDIR = /includes
NAME = rush-02
ORGSRCS = main.c dictionary.c analyse_num.c analyse_num_sub1.c analyse_num_sub2.c validation.c file_io.c
SRCS = ${SRCDIR}ft_putnbr.c ${SRCDIR}ft_strncmp.c ${SRCDIR}ft_strcmp.c ${SRCDIR}ft_strncpy.c ${SRCDIR}ft_strlcpy.c ${SRCDIR}ft_split.c ${SRCDIR}ft_strlen.c
COPTION = -Wall -Wextra -Werror
OBJECTS = main.o dictionary.o analyse_num.o analyse_num_sub1.o analyse_num_sub2.o validation.o file_io.o ft_putnbr.o ft_strncmp.o ft_strcmp.o ft_strncpy.o ft_strlcpy.o ft_split.o ft_strlen.o

${NAME}:
		gcc ${COPTION} -c ${ORGSRCS} ${SRCS} -I ${INCDIR}
		gcc ${COPTION} ${OBJECTS} -o ${NAME}

all:${NAME}

clean:
		rm -f ${OBJECTS}
fclean:
		rm -f ${OBJECTS} ${NAME}

re:fclean all
