# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: hinoue <hinoue@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/22 18:02:45 by tyamamot          #+#    #+#              #
#    Updated: 2020/02/23 22:58:44 by hinoue           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
TARGET = rush-02
SRCS = main.c ft_check_input.c struct_dic.c ft_search.c ft_strcmp.c
OBJS = $(SRCS:.cpp = .o)
HEADER = ft.h


TARGET: $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(TARGET)
OBJS: $(SRCS)
	$(CC) $(CFLAGS) -c $(SRCS) $(HEADER)

all: $(TARGET)

clean:
	rm *.o

fclean:
	rm $(TARGET)
