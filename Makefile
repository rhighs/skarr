CC ?= cc
CFLAGS ?= -std=gnu99 -Wall -Wextra -Werror

.PHONY: check clean

check: test/test
	./test/test

test/test: test/test.c skarr.c skarr.h
	$(CC) $(CFLAGS) -o $@ test/test.c skarr.c

clean:
	rm -f test/test
