CSOURCES=src/main.c \
		src/queue.c \
		src/getSource.c \
		src/lexicalAnalysis.c \
		src/syntaxAnalysis.c \
		src/intermediateLanguage.c

OBJS=$(CSOURCES:.c=.o)

CC=gcc

CFLAGS=-Wall -Wextra

TARGET=compile


all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -O3 $(OBJS) -o $@
%.o: %.c
	$(CC) $(CFLAGS) -O3 -c $< -o $@

check-syntax:
	$(CC) $(CFLAGS) -pedantic -fsyntax-only $(CSOURCES)

clean:
	rm $(TARGET) src/*.o
