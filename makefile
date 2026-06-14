CC=gcc

all: q2

q2: q2.c
	$(CC) q2.c -o q2 -lpthread

clean:
	rm -f q2

