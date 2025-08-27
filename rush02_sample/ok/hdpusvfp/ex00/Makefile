# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: muno <muno@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 15:24:47 by kikeda            #+#    #+#              #
#    Updated: 2020/01/26 20:43:39 by muno             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC							= gcc -Werror -Wall -Wextra -I./includes
PROGRAM						= rush-02
OBJS						= main.o src/ft.o src/set3_arr.o src/convert_english.o  src/convert_english2.c src/lookup_dictionary.o src/get_dic.o src/set_keyval.o src/ft_isspace.o src/check_dic.o

all:						$(PROGRAM)

$(PROGRAM):					$(OBJS)
							$(CC) -o $(PROGRAM) $(OBJS)

main.o:						main.c
							$(CC) -c main.c

ft.o:						src/ft.c
							$(CC) -c src/ft.c

get_dic.o:					src/get_dic.c
							$(CC) -c src/get_dic.c

set3_arr.o:					src/set3_arr.c
							$(CC) -c src/set3_arr.c

convert_english.o:			src/convert_english.c
							$(CC) -c src/convert_english.c

convert_english2.o:			src/convert_english2.c
							$(CC) -c src/convert_english2.c

lookup_dictionary.o:		src/lookup_dictionary.c
							$(CC) -c src/lookup_dictionary.c

set_keyval.o:				src/set_keyval.c
							$(CC) -c src/set_keyval.c

ft_isspace.o:				src/ft_isspace.c
							$(CC) -c src/ft_isspace.c

check_dic.o:				src/check_dic.c
							$(CC) -c src/check_dic.c

clean:
							rm -f src/*.o
							rm -f main.o

fclean: clean
							rm rush-02
