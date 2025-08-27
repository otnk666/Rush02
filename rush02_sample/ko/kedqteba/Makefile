NAME = rush-02
LIBNAME = libft.a
SRCS = srcs/convert.c srcs/convert_int_0.c srcs/convert_int_0_19.c srcs/convert_int_0_99.c \
		srcs/convert_int_0_999.c srcs/convert_int_100_999.c srcs/convert_int_20_99.c srcs/count_char.c \
		srcs/count_strs.c srcs/error.c srcs/ft_putchar.c srcs/ft_putstr.c srcs/ft_putwords.c \
		srcs/ft_str_is_numeric.c srcs/ft_str_is_unprintable.c srcs/ft_strlen.c srcs/input.c \
		srcs/int_nbr.c srcs/lenwords.c srcs/output_int_0_999.c srcs/output_int_power.c \
		srcs/output_power.c srcs/read_file_all.c srcs/replace_char.c srcs/rush02.c \
		srcs/skip_char.c srcs/split.c srcs/store_comment.c srcs/store_dict.c srcs/store_key.c \
		srcs/str_to_arr.c srcs/undermax.c srcs/output_int_power_0.c
HEAD = includes/rush02.h
OFIL = convert.o convert_int_0.o convert_int_0_19.o convert_int_0_99.o convert_int_0_999.o \
		convert_int_100_999.o convert_int_20_99.o count_char.o count_strs.o error.o \
		ft_putchar.o ft_putstr.o ft_putwords.o ft_str_is_numeric.o ft_str_is_unprintable.o \
		ft_strlen.o input.o int_nbr.o lenwords.o output_int_0_999.o output_int_power.o \
		output_power.o read_file_all.o replace_char.o rush02.o skip_char.o split.o store_comment.o \
		store_dict.o store_key.o str_to_arr.o undermax.o output_int_power_0.o
MAIN = main.c

all: $(NAME)

$(NAME):
	gcc -Wall -Wextra -Werror -c $(SRCS) -H $(HEAD)
	ar rc $(LIBNAME) $(OFIL)
	gcc -Wall -Wextra -Werror $(MAIN) $(LIBNAME) -o $(NAME)

clean:
	/bin/rm -f $(OFIL)
	/bin/rm -f $(LIBNAME)

fclean: clean
	/bin/rm -f $(NAME)	

re: fclean all
