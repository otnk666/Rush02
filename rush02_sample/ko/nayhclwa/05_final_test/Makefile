PROGRAM = user_exe
SOURCES = $(shell ls $(SRCDIR)/*.c)
SRCDIR = ./
OBJS = $(subst $(SRC_DIR),$(OBJ_DIR), $(SOURCES:.c=.o))
CC = gcc
CFLAGS = -Wall -Werror -Wextra -I.
OBJDIR = ./

.PHONY: all
all: user_exe

user_exe: $(OBJS)
	$(CC) $(CFLAG) -o $(PROGRAM) $^

.PHONY: clean
clean:
	$(RM) $(OBJS)

.PHONY: fclean
fclean:
	$(RM) $(PROGRAM) $(OBJS)

.PHONY: re
re:
	$(RM) $(PROGRAM) $(OBJS)
	make all
