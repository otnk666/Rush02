PROGRAM = myprogram
OBJS = main.o convert.o ft_str.o ft_put.o dict.o

all:	$(PROGRAM)

$(PROGRAM):	$(OBJS)
	gcc -o myprogram main.o convert.o ft_str.o ft_put.o dict.o
main.o:	main.c
	gcc -o main.o main.c
convert.o:	convert.c
	gcc -o convert.o convert.c
ft_str.o:	ft_str.c
	gcc -o ft_str.o ft_str.c
ft_put.o:	ft_put.c
	gcc -o ft_put.o ft_put.c
dict.o:	dict.c
	gcc -o dict.o dict.c

clean :;	rm -f *.o *~ $(PROGRAM)
