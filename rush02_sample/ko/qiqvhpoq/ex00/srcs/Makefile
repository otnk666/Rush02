# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kfujisaw <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 18:28:40 by kfujisaw          #+#    #+#              #
#    Updated: 2020/01/26 22:11:13 by kfujisaw         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

OUT = rush-02
SRCS = dictlib.c ft_error_check.c ft_read_line.c ft_strcat.c ft_strdup.c ft_strncat.c is_digit_space.c minifunc.c spec_number_func.c file_reader.c ft_putstr.c ft_split.c ft_strcmp.c ft_strlen.c ft_strncpy.c main.c
OBJS = ${SRCS:.c=.o}
CC = gcc
CFLAGS = -Wall -Wextra -Werror

.c.o:
	${CC} ${CFLAGS} -I ../includes -c $< -o ${<:.c=.o}

$(OUT): ${OBJS}
	$(CC) $(CFLAGS) $(OBJS) -o $(OUT)

all: $(OUT)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(OUT)

re: fclean all
