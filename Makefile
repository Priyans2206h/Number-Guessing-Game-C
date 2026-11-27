CC = gcc
CFLAGS = -Wall -Wextra -std=c99 -O2
TARGET = number_guessing_game

all: $(TARGET)

$(TARGET): main.c
	$(CC) $(CFLAGS) -o $(TARGET) main.c

clean:
	rm -f $(TARGET)

.PHONY: all clean
