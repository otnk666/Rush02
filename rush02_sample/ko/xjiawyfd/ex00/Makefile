# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tdofuku <tdofuku@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/22 12:08:43 by tdofuku           #+#    #+#              #
#    Updated: 2020/02/23 22:03:52 by rtsuda           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = rush-02
SRCS = ./main.c ./ft_put_all_numbers.c ./check_dict.c\
	   ./search_dict.c ./construct_dict.c ./read_dict.c ./ft_chars.c
INCS = ./includes

$(NAME) :
	$(CC) $(CFLAGS) $(SRCS) -I $(INCS) -o $@

all : $(NAME)

clean :
	rm -f $(NAME)

fclean : clean

re : fclean all

.PHONY : all clean fclean re
