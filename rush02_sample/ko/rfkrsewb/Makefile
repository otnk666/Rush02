# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: rmisawa <rmisawa@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 11:20:11 by ttoyosim          #+#    #+#              #
#    Updated: 2020/02/23 23:31:23 by rmisawa          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = rush-02

SRC1 = common.c
SRC2 = dict.c
SRC3 = main.c
SRC4 = print_char.c
SRC5 = recursive.c
SRC6 = struc.c
SRC7 = struc.c

all: $(NAME)
	gcc -o $(NAME) $(SRC1) $(SRC2) $(SRC3) $(SRC4) $(SRC5) $(SRC6) $(SRC7)
clean:
	/bin/rm -f *.o
fclean: clean
	/bin/rm -f $(NAME)
re: fclean all
