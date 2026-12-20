CC ?= cc
CFLAGS ?= -std=c11 -Wall -Wextra -Wpedantic -O2

PROGRAMS = maxmin squaring stat sort search
BINARIES = $(addprefix build/,$(PROGRAMS))

.PHONY: all clean
all: $(BINARIES)

build/maxmin build/stat build/search: src/statistics.h
build/search: LDLIBS += -lm

build/%: src/%.c src/array_io.h | build
	$(CC) $(CPPFLAGS) $(CFLAGS) $< $(LDFLAGS) $(LDLIBS) -o $@

build:
	mkdir -p $@

clean:
	$(RM) $(BINARIES)
