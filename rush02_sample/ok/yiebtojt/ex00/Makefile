CC = gcc
CFLAGS = -Wall -Wextra -Werror
TARGET = rush-02
SRCS = ft_free_array.c ft_utility.c ft_utility2.c take_dict.c ft_split.c main.c  print_num.c ft_row_split.c ft_split_to_dict.c
OBJS = ft_free_array.o ft_utility.o ft_utility2.o take_dict.o ft_split.o main.o  print_num.o ft_row_split.o ft_split_to_dict.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $@ $(OBJS)

%.c%.o:
	$(CC) $(CFLAGS) -c $<

.PHONY: all clean re
clean:
	-rm -f $(OBJS)

fclean:
	-rm -f $(TARGET) $(OBJS)
