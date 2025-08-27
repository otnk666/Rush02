# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: sfujihar <sfujihar@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 10:07:31 by wkouhei           #+#    #+#              #
#    Updated: 2020/01/26 23:27:16 by sfujihar         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

FILES = *.o
cc = gcc -Wextra -Wall -Werror
all: $(NAME)
$(NAME):
    $(cc) -c func1.c -o func1.o -I includes
	$(cc) -c func2.c -o func2.o -I includes
    $(cc) -c func3.c -o func3.o -I includes
	$(cc) -c main.c -o main.o -I includes
.PHONY: clean
clean:
    rm -f $(FILES)
.PHONY: fclean
fclean: clean
    rm -f $(NAME)
.PHONY: re
re: fclean all