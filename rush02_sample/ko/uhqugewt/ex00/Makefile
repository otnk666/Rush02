# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kkawamot <kkawamot@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 21:21:14 by kkawamot          #+#    #+#              #
#    Updated: 2020/02/23 21:21:29 by kkawamot         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror -o $(MAIN)
MAIN = rush-02
SRCS = first.c second.c third.c forth.c

all: $(MAIN)

$(MAIN): $(SRCS)
	$(CC) $(CFLAGS) $(SRCS)

fclean:
	rm -f $(MAIN)

clean:
	rm -f *.o

re:fclean all
