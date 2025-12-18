# Makefile pour le projet d'arbres phylogénétiques

CC = gcc
CFLAGS = -Wall -Wextra -g
LDFLAGS = -mconsole
SRC = main.c tree.c parser.c
OBJ = $(SRC:.c=.o)
TARGET = phylo_tree

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^ $(LDFLAGS) -Wl,--subsystem,console

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

main.o: main.c tree.h parser.h
tree.o: tree.c tree.h
parser.o: parser.c parser.h tree.h

clean:
	rm -f $(OBJ) $(TARGET)