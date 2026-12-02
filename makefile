CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -Iheaders

TARGET = vinshell

SRCS = main.cpp src/vinshell.cpp src/builtins/v_cd.cpp

OBJS = $(SRCS:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

re: clean all

.PHONY: all clean re
