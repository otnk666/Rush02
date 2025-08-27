# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ktetsuya <ktetsuya@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 16:11:24 by ktetsuya          #+#    #+#              #
#    Updated: 2020/01/26 21:46:43 by ktetsuya         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC=gcc
CFLAGS=-Werror -Wall -Wextra
TARGET=rush-02
SRC_DIR=./srcs
OBJS=check_zero.o count_num.o cut_num.o devide_numbers.o export_numbers.o ft_out_hundred.o\
grep.o move_array.o power_char.o reset_max.o set_small_num.o out_put_big_numbers.c main.o
INCLUDES = -I./includes/*.h

.PHONY: all clean fclean re

all: $(TARGET)

$(TARGET):$(addprefix $(SRC_DIR)/,$(OBJS))
	$(CC) $(CFLAGS) $(addprefix $(SRC_DIR)/,$(OBJS)) -o $(TARGET) $(INCLUDES)

clean:
	$(RM) $(addprefix $(SRC_DIR)/,$(OBJS))
fclean: clean
	$(RM) $(TARGET)
re: fclean all
