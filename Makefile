# EECS 348 - Lab 8
# Author: Rami Gharib

CC = gcc
CFLAGS = -Wall -Wextra -std=c99
all: score temp
score: score.c
	$(CC) $(CFLAGS) -o score score.c

temp: temp.c
	$(CC) $(CFLAGS) -o temp temp.c

clean:
	rm -f score temp