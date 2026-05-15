CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++11 -g -Iinclude
TARGET = syntax_sprints

SRCS = src/main.cpp src/recursion.cpp src/arrays.cpp src/exceptions.cpp
OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: all
	./$(TARGET)

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean

