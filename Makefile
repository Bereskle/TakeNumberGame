CC      = gcc
CFLAGS  = -Wall -Wextra -std=c11 -O2
TARGET  = guess

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f $(TARGET)

.PHONY: all clean
