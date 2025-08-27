# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: tayamamo <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 18:16:48 by tayamamo          #+#    #+#              #
#    Updated: 2020/02/23 20:57:00 by tayamamo         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC		=	gcc
CFLAGS	=	-Wall -Wextra -Werror
NAME	=	rush-02
OBJECTS	=	main.o ft_putstr.o ft_check_arguments.o ft_set_arguments.o ft_read_dictionnary.o ft_strcpy.o ft_put_error.o ft_strlen.o ft_atoi.o ft_skip_space.o ft_check_space_to_end.o ft_check_dictionnary.o ft_set_num.o ft_strcat.o ft_strncat.o ft_strncpy.o ft_putarray.o ft_put_dict.o

all: $(NAME)

$(NAME): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(NAME) $(OBJECTS)

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

ft_putstr.o: ft_putstr.c
	$(CC) $(CFLAGS) -c ft_putstr.c

ft_put_error.o: ft_put_error.c
	$(CC) $(CFLAGS) -c ft_put_error.c

ft_putarray.o: ft_putarray.c
	$(CC) $(CFLAGS) -c ft_putarray.c

ft_put_dict.o: ft_put_dict.c
	$(CC) $(CFLAGS) -c ft_put_dict.c

ft_check_arguments.o: ft_check_arguments.c
	$(CC) $(CFLAGS) -c ft_check_arguments.c

ft_set_arguments.o: ft_set_arguments.c
	$(CC) $(CFLAGS) -c ft_set_arguments.c

ft_check_dictionnary.o: ft_check_dictionnary.c
	$(CC) $(CFLAGS) -c ft_check_dictionnary.c

ft_read_dictionnary.o: ft_read_dictionnary.c
	$(CC) $(CFLAGS) -c ft_read_dictionnary.c

ft_set_num.o: ft_set_num.c
	$(CC) $(CFLAGS) -c ft_set_num.c

ft_strcpy.o: ft_strcpy.c
	$(CC) $(CFLAGS) -c ft_strcpy.c

ft_strncpy.o: ft_strncpy.c
	$(CC) $(CFLAGS) -c ft_strncpy.c

ft_strcat.o: ft_strcat.c
	$(CC) $(CFLAGS) -c ft_strcat.c

ft_strncat.o: ft_strncat.c
	$(CC) $(CFLAGS) -c ft_strncat.c

ft_strlen.o: ft_strlen.c
	$(CC) $(CFLAGS) -c ft_strlen.c

ft_atoi.o: ft_atoi.c
	$(CC) $(CFLAGS) -c ft_atoi.c

ft_skip_space.o: ft_skip_space.c
	$(CC) $(CFLAGS) -c ft_skip_space.c

ft_check_space_to_end.o: ft_check_space_to_end.c
	$(CC) $(CFLAGS) -c ft_check_space_to_end.c

clean:
	rm -f *.o

fclean:
	rm -f $(NAME) *.o

re: fclean all
