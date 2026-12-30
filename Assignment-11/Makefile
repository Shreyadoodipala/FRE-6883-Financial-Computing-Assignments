
# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -g -Wall -std=c++14

# Source files
SRCS = MCModel.cpp EurCall02.cpp PathDepOption04.cpp GmtrAsianCall.cpp PathDepOptionPricer04.cpp

# Object files (derived from source files)
OBJS = $(SRCS:.cpp=.o)

# Executable name
TARGET = PathDepOptionPricer04

# Default target: build the executable
all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET)

# Rule to compile .cpp files into .o files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up compiled files
clean:
	rm -f $(OBJS) $(TARGET)
