# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mtakahas <mtakahas@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 20:19:50 by mtakahas          #+#    #+#              #
#    Updated: 2020/01/26 21:18:00 by mtakahas         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

$(NAME): display.c file_ope.c string.c main.c convert.c const.h convert.h display.h file_ope.h numbers.dict numbers_ja.dict numbers_long_scale.dict string.h
main:
	gcc -Wall -Wextra -Werror display.c file_ope.c string.c main.c convert.c -o $(NAME)

NAME = rush-02

clean:
	rm -f rush-02 *.o
fclean: clean
	rm -f $(NAME)
re:
	fclean all
all: $(NAME)
	display.c file_ope.c string.c main.c convert.c const.h convert.h display.h file_ope.h numbers.dict numbers_ja.dict numbers_long_scale.dict string.h
