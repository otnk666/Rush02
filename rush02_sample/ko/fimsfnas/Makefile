# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: yabe <yabe@student.42tokyo.jp>             +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2020/01/26 21:37:16 by yabe              #+#    #+#              #
#    Updated: 2020/01/26 22:23:44 by yabe             ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

COM = gcc
FLA = -Wall -Werror -Wextra
SOR = srcs/*.c 
INC = -I ./includes
TAR = rush-02 

$(TAR): $(SOR)
	$(COM) $(FLA) $(INC) -o $(TAR) $(SOR)

.PHONY: all clean fclean

all:	$(TAR)

clean:
	rm -f *.o 

fclean:	clean
	rm -f $(TAR)

