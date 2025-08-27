# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: karimura <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/08 16:37:06 by karimura          #+#    #+#              #
#    Updated: 2020/02/09 22:45:57 by karimura         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = a.out

CC = gcc

CFLAGS = -Wall -Wextra -Werror

OBJS = main.o ft_putchar.o rush04.o

SRCS = main.c ft_putchar.c rush04.c

all: $(NAME)

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

ft_putchar.o: ft_putchar.c
	$(CC) $(CFLAGS) -c ft_putchar.c

rush04.o: rush04.c
	$(CC) $(CFLAGS) -c rush04.c

$(NAME): main.o ft_putchar.o rush04.o
	$(CC) $(CFLAGS) -o $(NAME) main.o ft_putchar.o rush04.o

clean:
	/bin/rm -f *.o

fclean: clean
	/bin/rm -f $(NAME)

re: fclean all
