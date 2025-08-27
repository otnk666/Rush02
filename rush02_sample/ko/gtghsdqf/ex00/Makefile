CC = gcc
CFLAGS = -Wall -Wextra -Werror
INCLUDE = -I rush.h
LIBS = librush.a
SOURCES = main.c convert.c init_dic.c check.c functions.c functions2.c functions3.c functions4.c
OBJS = ${SOURCES:.c=.o}
TARGET = rush-02

$(TARGET): $(LIBS)
	$(CC) $(CFLAGS) -L. -lrush -o $@　
$(LIBS): $(OBJS)
	ar -rc $@ $^

functions.o: functions.c
	$(CC) $(CFLAGS) -c $<

functions2.o: functions2.c
	$(CC) $(CFLAGS) -c functions2.c

functions3.o: functions3.c
	$(CC) $(CFLAGS) -c functions3.c

check.o: check.c
	$(CC) $(CFLAGS) -c check.c

init_dic.o: init_dic.c
	$(CC) $(CFLAGS) -c init_dic.c

convert.o: convert.c
	$(CC) $(CFLAGS) -c convert.c

main.o: main.c
	$(CC) $(CFLAGS) -c main.c

.PHHONY: fclean

fclean:
	rm -f $(TARGET) $(LIBS) $(OBJS)


finctions.o: rush.h
finctions2.o: rush.h
finctions3.o: rush.h
finctions4.o: rush.h
check.o: rush.h
init_dic.o: rush.h
convert.o: rush.h
main.o: rush.h
