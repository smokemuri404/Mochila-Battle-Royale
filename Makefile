CC = gcc
CFLAGS = -Wall -Wextra -Iinclude
SRC = src/main.c src/mochila.c
OBJ = $(SRC:.c=.o)
TARGET = mochila_game

all: $(TARGET)

$(TARGET): $(OBJ)$(CC) $(OBJ) -o$(TARGET)

%.o: %.c
	$(CC)$(CFLAGS) -c $< -o$@

clean:
	rm -f src/*.o $(TARGET)
