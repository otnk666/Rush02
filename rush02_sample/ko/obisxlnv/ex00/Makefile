
NAME = ./libft.a

COMPILER = gcc ${CFLAGS}
CFLAGS = -Wall -Wextra -Werror
INCLUDE = -I ../includes

OBJDIR = ./srcs/
CFILES = ft_display.c ft_int_char.c ft_putchar.c ft_putstr.c ft_str2dgt.c ft_strcat.c ft_strlen.c ft_fileio.c ft_parse_dict.c ft_putnbr.c ft_check_arg.c ft_strcmp.c ../main.c
OFILES = ${OBJDIR}ft_display.o ${OBJDIR}ft_int_char.o ${OBJDIR}ft_putchar.o ${OBJDIR}ft_putstr.o ${OBJDIR}ft_str2dgt.o ${OBJDIR}ft_strcat.o ${OBJDIR}ft_strlen.o ${OBJDIR}ft_fileio.o ${OBJDIR}ft_parse_dict.o ${OBJDIR}ft_putnbr.o ${OBJDIR}ft_check_arg.o ${OBJDIR}ft_strcmp.o main.o

CD_ENTER = cd ./srcs

all:
	${CD_ENTER}; gcc -Wall -Wextra -Werror -I ../includes -c ${CFILES}
	$(COMPILER) ${OFILES} -I ./includes -o rush-02

clean:
	rm ${OFILES}

fclean:
	rm ${OFILES} ${NAME}

re: all fclean
