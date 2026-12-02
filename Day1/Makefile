CFLAGS = -g -O0 -std=c99 -Wall -Wshadow -Wvla -pedantic
GCC = gcc 
SRCS = src/main.c src/scanlist.c
OBJS = $(SRCS:%.c=%.o)

all: expr aoc

aoc: $(OBJS)
	$(GCC) $(CFLAGS) $(OBJS) -o aoc

%.o: %.c
	$(GCC) $(CFLAGS) -c $< -o $@

test1: aoc
	./aoc

memory: aoc
	valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./aoc 

clean:
	rm -f expr aoc $(OBJS) output* *.bak *~

.PHONY: all testall memory clean