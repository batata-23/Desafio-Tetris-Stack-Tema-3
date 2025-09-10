CC=gcc
CFLAGS=-Wall -Wextra -std=c11 -g
SRC=src/main.c src/queue.c src/stack.c src/integracao.c
OUT=tetrisstack

all: $(OUT)

$(OUT): $(SRC)
	$(CC) $(CFLAGS) -o $(OUT) $(SRC)

clean:
	rm -f $(OUT) *.o
