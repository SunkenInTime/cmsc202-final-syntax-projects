# TODO: Read each target and explain what it does before using it.
# This Makefile is intentionally simple and exam-ish.

CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++11 -g -Iinclude
TARGET = kingdom_feed

SRCS = src/main.cpp src/Post.cpp src/Feed.cpp src/Enemy.cpp src/Orc.cpp src/Tower.cpp src/ArcherTower.cpp src/GameException.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	./$(TARGET) data/events.txt

debug: all
	gdb ./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run debug clean

