# A simple makefile for compiling smal SDL projects

# set the compiler
CC := clang

# set the compiler flags
CFLAGS := $(sdl-config --libs --cflags) -ggdb3 -O0 -std=c99 -Wall -lSDL2 -lSDL2_image -lm

IDIR := ../include
BDIR := ../bin
ODIR := ./obj

SRC := ez_hello7_sdl.c	#$(wildcard *.c) 
_OBJS := $(SRC:.c=.o)
OBJS := $(patsubst %, $(ODIR)/%, $(_OBJS))

DEPS := $(IDIR)/$(wildcard *.h)

EXEC := game

all : $(EXEC)

$(EXEC) : $(OBJS) $(DEPS) Makefile
	$(CC) -o $(BDIR)/$@ $(OBJS)  $(CFLAGS)

$(OBJS) : $(@:.o=.c) $(DEPS) Makefile
	$(CC) -o $@ $(SRC) -c $(CFLAGS)

clean :
	rm -f $(BDIR)/$(EXEC) $(OBJS)

.phony : all clean
