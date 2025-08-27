CC=gcc
CFLAGS=-Wall -Wextra -Werror -g
OBJS=main.o input.o str_to_pair_array.o read_file.o parse_line.o free_dict.o
PROGRAM=input_test

.PHONY: all clean fclean re

all:	$(PROGRAM)

$(PROGRAM):	$(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(PROGRAM)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(PROGRAM)

re: fclean all
