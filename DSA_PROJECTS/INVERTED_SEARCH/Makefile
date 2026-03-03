SRC:= $(wildcard *.c)
OBJ:= $(patsubst %.c, %.o, $(SRC))
I_Search.out: $(OBJ)
	gcc -o $@ $(OBJ)
clean:
	rm *.o *.out