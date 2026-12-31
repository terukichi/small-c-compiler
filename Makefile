CSOURCES=src/main.c \
		src/global/queue.c \
		src/getSource/getSource.c \
		src/lexicalAnalysis/lexicalAnalysis.c \
		src/syntaxAnalysis/syntaxAnalysis.c \
		src/syntaxAnalysis/error.c \
		src/syntaxAnalysis/arithmetic.c \
		src/intermediateLanguage/intermediateLanguage.c \
		src/intermediateLanguage/generateArithmetic.c \
		src/intermediateLanguage/lifetime.c \
		src/intermediateLanguage/optimization.c \
		src/assembly/assembly.c

OBJS=$(CSOURCES:.c=.o)

DEPS=$(OBJS:.o=.d)

CC=gcc

CFLAGS=-Wall -Wextra

TARGET=bin/compile

DEPFLAGS = -MMD -MP

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $@

%.o: %.c
	$(CC) $(CFLAGS) $(DEPFLAGS) -O3 -c $< -o $@

-include $(DEPS)

check-syntax:
	$(CC) $(CFLAGS) -pedantic -fsyntax-only $(CSOURCES)

clean:
	rm -fv $(TARGET) $(OBJS) $(DEPS)

.PHONY: all clean
