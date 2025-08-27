NAME = rush-02
OBJS = rush02.o ft_split.o input.o dictionary.o dictionary2.o  digit.o ft_trio_parent.o ft_trio_child_2nbs.o translate.o check_dict.o

all: $(NAME)

$(NAME): $(OBJS) 
	gcc -o rush-02 -Wall -Werror -Wextra $(OBJS)

rush02.o: rush02.c rush02.h
	gcc -Wall -Werror -Wextra -c rush02.c -o rush02.o

ft_split.o:	ft_split.c rush02.h
	gcc -Wall -Werror -Wextra -c ft_split.c -o ft_split.o

input.o: input.c rush02.h
	gcc -Wall -Werror -Wextra -c input.c -o input.o

dictionary.o: dictionary.c rush02.h
	gcc -Wall -Werror -Wextra -c dictionary.c -o dictionary.o

dictionary2.o: dictionary2.c rush02.h
	gcc -Wall -Werror -Wextra -c dictionary2.c -o dictionary2.o

ft_trio_parent.o: ft_trio_parent.c rush02.h
	gcc -Wall -Werror -Wextra -c  ft_trio_parent.c -o ft_trio_parent.o

ft_trio_child_2nbs.o: ft_trio_child_2nbs.c rush02.h
	gcc -Wall -Werror -Wextra -c  ft_trio_child_2nbs.c -o ft_trio_child_2nbs.o

digit.o: digit.c rush02.h
	gcc -Wall -Werror -Wextra -c digit.c -o digit.o

translate.o: translate.c rush02.h
	gcc -Wall -Werror -Wextra -c translate.c -o translate.o

check_dict.o: check_dict.c rush02.h
	gcc -Wall -Werror -Wextra -c check_dict.c -o check_dict.o

clean:
	/bin/rm -f $(OBJS)

fclean: clean
	/bin/rm -f rush-02

re: fclean all

initdict:
	cp numbers.dict.org numbers.dict

.PHONY: all clean fclean re initdict
