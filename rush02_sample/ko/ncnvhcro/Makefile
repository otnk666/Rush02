CC=gcc
CFLAGS=-Wall -Wextra -Werror -g
INPUT_OBJS=input.o str_to_pair_array.o read_file.o parse_line.o free_dict.o
PARSE_OBJS=parse_num.o comp.o linear_search.o detect_num.o sort.o
INPUT_SRC=./input
PARSE_SRC=./parse
OBJS=$(addprefix $(INPUT_SRC)/,$(INPUT_OBJS)) $(addprefix $(PARSE_SRC)/,$(PARSE_OBJS)) main.o
NAME=rush-02

.PHONY: all clean fclean re NAME

all:	$(NAME)

$(NAME):	$(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

