# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yoinoue <yoinoue@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/21 19:21:00 by yoinoue           #+#    #+#              #
#    Updated: 2020/02/23 19:53:18 by yoinoue          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

PROGRAM = rush-02
SRCS = $(wildcard *.c)
INCS = $(wildcard *.h)
OBJS = $(SRCS:.c=.o)
CC = gcc
CFLAGS = -Wall -Wextra -Werror

all: $(PROGRAM)
$(PROGRAM): $(OBJS)
	$(CC) -o $@ $^
.c.o:
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(PROGRAM)
re: fclean all
.PHONY: all clean fclean re .c.o
