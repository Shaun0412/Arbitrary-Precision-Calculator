SRC:= $(wildcard *.c)
OBJ:=$(patsubst %.c,%.o,$(SRC))
lexer.out:$(OBJ)
	gcc -o $@ $(OBJ) -Wall

clear:
	rm *.o *.out