CSOURCES=main.c src/getSource.c src/lexicalAnalysis.c
OBJS=$(CSOURCES:.c=.o)
CC=gcc
CFLAGS=-Wall -Wextra
TARGET=app

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -O1 $(OBJS) -o $@
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

check-syntax:
	$(CC) $(CFLAGS) -pedantic -fsyntax-only $(CSOURCES)

clean:
	rm $(TARGET) *.o
