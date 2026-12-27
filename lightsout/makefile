LD_FLAGS := -lGL -lm -lpthread -ldl -lrt -lX11

linux:
	gcc src/*.c -o main.out -Iinclude ${shell pkg-config --libs --cflags --static raylib} ${LD_FLAGS}
dummy:

