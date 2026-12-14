CC = gcc

SRC = main.c xv_string.c

CFLAGS = -std=c11 -Wall -Wextra -Werror \
		 -fsanitize=address,undefined

TARGET = main

.PHONY = crun clean run

$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS)

crun:
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) && ./$(TARGET)

run:
	./$(TARGET)

clean:
	rm -f $(TARGET)
