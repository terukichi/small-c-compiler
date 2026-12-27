CC=gcc
TARGET1=calc-sample1
TARGET2=calc-sample2

all: $(TARGET1) $(TARGET2)

$(TARGET1):
	$(CC) $(TARGET1).s -o $(TARGET1)

$(TARGET2):
	$(CC) $(TARGET2).s -o $(TARGET2)

clean:
	rm -fv *.o $(TARGET1) $(TARGET2)
