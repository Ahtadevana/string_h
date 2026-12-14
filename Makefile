CC = gcc

SRC = main.c xv_string.c

CFLAGS = -std=c11 -Wall -Wextra -Werror \
		 -fsanitize=address,undefined

TARGET = main

.PHONY = trun clean

$(TARGET): $(SRC)
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS)

trun:
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS) && ./$(TARGET)

clean:
	rm -f $(TARGET)
