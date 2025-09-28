CC := gcc
CFLAGS := -Wall -Wextra -O2 -std=c11

.PHONY: all clean
all: signal1 signal2 timer

signal1: signal1.c
	$(CC) $(CFLAGS) -o $@ $<

signal2: signal2.c
	$(CC) $(CFLAGS) -o $@ $<

timer: timer.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f signal signal1 signal2 timer
