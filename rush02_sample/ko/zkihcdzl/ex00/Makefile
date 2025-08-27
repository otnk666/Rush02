# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: ssatoshi <ssatoshi@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/02/23 23:30:50 by ssatoshi          #+#    #+#              #
#    Updated: 2020/02/23 23:31:14 by ssatoshi         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

main: chrary_rev.o rush_02.o check.o
	gcc -Wall -Wextra -Werror -o main chrary_rev.o rush_02.o check.o

check.o: check.c
	gcc -Wall -Wextra -Werror -c check.c

chrary_rev.o: chrary_rev.c
	gcc -Wall -Wextra -Werror -c chrary_rev.c

rush_02.o: rush_02.c
	gcc -Wall -Wextra -Werror -c rush_02.c

.PHONY: fclean
fclean:
	rm -f main chrary_rev.o rush_02.o check.o