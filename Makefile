CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -Werror -g
CPPFLAGS += -Iinclude
BIN = build/test_linked_list
SRC = src/linked_list.c tests/test_linked_list.c
HDR = include/linked_list.h

.PHONY: all test smoke sanitize clean
all: $(BIN)
$(BIN): $(SRC) $(HDR) Makefile
	mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SRC) -o $@
smoke: $(BIN)
	./$(BIN) --smoke
test: $(BIN)
	./$(BIN)
sanitize:
	mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) -fsanitize=address,undefined -fno-omit-frame-pointer $(SRC) -o build/test_sanitized
	./build/test_sanitized
clean:
	rm -rf build
