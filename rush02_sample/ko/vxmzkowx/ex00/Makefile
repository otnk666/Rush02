# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: kdoi <kdoi@student.42.fr>                  +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 19:52:28 by kdoi              #+#    #+#              #
#    Updated: 2020/01/26 22:57:34 by kdoi             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
NAME = rush-02
SOURCES = digitize.c check_tripzero.c decompose.c main.c searchnum.c
OBJECTS = ${SOURCES:.c=.o}
HEADERS = .

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) -o $(NAME) $(OBJECTS)

$(OBJECTS):$(SOURCES)
	$(CC) $(CFLAGS) -I$(HEADERS) -o $@ -c $(@:.o=.c)

clean:
	rm -f $(OBJECTS)

fclean:
	rm -f $(OBJECTS) $(NAME)

re: fclean All

.PHONY: all clean fclean re
