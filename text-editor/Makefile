TARGET = editor
CC = gcc
CFLAGS = -Wall -Wextra -g
LDFLAGS = -lncurses

all: $(TARGET)

$(TARGET): main.o
	$(CC) $(LDFLAGS) $< -o $@

clean:
	$(RM) *.o $(TARGET)

.PHONY: all clean
