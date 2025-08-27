# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: syamaguc <syamaguc@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 22:23:47 by syamaguc          #+#    #+#              #
#    Updated: 2020/01/26 22:23:48 by syamaguc         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -g -Wall -Wextra -Werror
INCLUDE = -I includes/ft.h
SOURCES = srcs/*.c
OBJS = srcs/*.o
NAME = rush-02

$(NAME): $(SOURCES)
	$(CC) $(CFLAGS) $(INCLUDE) $^ -o $@

.PHONY: all clean fclean re

all: $(NAME)

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all
