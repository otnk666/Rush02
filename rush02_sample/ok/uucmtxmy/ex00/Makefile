# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: riida <riida@student.42.fr>                +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/22 08:19:50 by riida             #+#    #+#              #
#    Updated: 2020/02/23 18:56:48 by riida            ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC		= gcc
CFLAGS	= -Wall -Wextra -Werror
NAME	= rush-02
SRCS	= $(wildcard *.c)
LIBS	= $(wildcard *.h)
OBJS	= $(SRCS:.c=.o)

$(NAME) : $(OBJS)
	$(CC) -o $(NAME) $(OBJS)

.c.o : $(LIBS)
	$(CC) $(CFLAGS) -c $< -o $@

all : $(NAME)

clean :
	rm -f $(OBJS)

fclean : clean
	rm -f $(NAME)

re : fclean all

.PHONY: all clean fclean re
