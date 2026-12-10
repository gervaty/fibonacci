CC = gcc
CFLAGS = -Wall -Wextra -std=c17 -O2

TARGET = fibonacci
SRC = fibonacci.c

all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all clean
