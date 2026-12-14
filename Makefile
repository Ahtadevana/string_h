CC = gcc

SRC = main.c xv_string.c

CFLAGS = -std=c11 -Wall -Wextra -Werror \
		 -fsanitize=address,undefined

TARGET = main

.PHONY = crun debug run clean

$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS)

crun:
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) && ./$(TARGET)

debug:
	$(CC) $(SRC) $(CFLAGS) -o $(TARGET) -g \
		&& gdb $(TARGET) -tui

run:
	./$(TARGET)

clean:
	rm -f $(TARGET)
