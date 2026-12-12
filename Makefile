CC := gcc
CFLAGS := -g -Wall -Wextra -Iinclude
LDFLAGS := 

sources := $(wildcard *.c)
objects := $(sources:.c=.o)

.PHONY: clean

isee: $(objects)
	$(CC) $(LDFLAGS) $^ $(LDLIBS) -o $@

$(objects): %.o: %.c
	$(CC) -c $(CFLAGS) $< -o $@

clean:
	rm -f isee
	rm -f *.o
