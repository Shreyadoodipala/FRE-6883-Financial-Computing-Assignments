
# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -g -Wall -std=c++14

# Source files
SRCS = Matrix.cpp MCModel02.cpp PathDepOption05.cpp PathDepOptionPricer05.cpp

# Object files (derived from source files)
OBJS = $(SRCS:.cpp=.o)

# Executable name
TARGET = PathDepOptionPricer05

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
