SRC:= $(wildcard *.c)
OBJ:=$(patsubst %.c,%.o,$(SRC))
apc.out:$(OBJ)
	gcc -o $@ $(OBJ) -Wall

clear:
	rm *.o *.out