SRC:= $(wildcard *.c)
OBJ:= $(patsubst %.c, %.o, $(SRC))
APC.out: $(OBJ)
	gcc -o $@ $(OBJ)
clean:
	rm *.o *.out