TARGET = editor
CC = gcc
CFLAGS = -Wall -Wextra -g
LDLIBS  = -lncurses

all: $(TARGET)

$(TARGET): main.o
	$(CC) $^ -o $@ $(LDLIBS)

clean:
	$(RM) *.o $(TARGET)

.PHONY: all clean
