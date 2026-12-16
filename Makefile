CSOURCES=main.c src/getSource.c src/lexicalAnalysis.c
CC=gcc
CFLAGS=-Wall -Wextra
TARGET=app

compile:
	$(CC) $(CFLAGS) -O1 $(CSOURCES) -o $(TARGET)

check-syntax:
	$(CC) $(CFLAGS) -pedantic -fsyntax-only $(CSOURCES)
