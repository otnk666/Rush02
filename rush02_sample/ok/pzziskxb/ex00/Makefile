# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: smikami <smikami@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 07:26:06 by nkinoshi          #+#    #+#              #
#    Updated: 2020/02/23 21:41:45 by smikami          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02
CC = gcc
CFLAGS = -Wall -Wextra -Werror
SRCS = 	main.c ft_atoi.c ft_putstr.c ft_strlen.c ft_strstr.c dict_check.c dict_check2.c make_dict.c\
		count_result.c hundred_count.c hundred_out.c hundred_ten.c print_result.c thousand.c
OBJS = $(SRCS:.c=.o)
HEADS = ft_string.h

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)
%.o: %.c $(HEADS)
	$(CC) $(CFLAGS) -o $@ -c $<
clean:
	rm -f $(OBJS)
fclean: clean
	rm -f $(NAME)
re: fclean all
.PHONY: clean fclean re
