LD_FLAGS := -lGL -lm -lpthread -ldl -lrt -lX11

linux:
	gcc src/*.c -o main.out -Iinclude ${shell pkg-config --cflags --libs raylib} ${LD_FLAGS}
