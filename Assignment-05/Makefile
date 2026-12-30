# Compiler
CXX = g++

# Compiler flags
CXXFLAGS = -Wall -std=c++14

# Linker flags for libcurl
LDFLAGS = 

# Source files
SRCS = BinomialTreeModel02.cpp Option05.cpp DoubleDigitOption.cpp Spreads.cpp OptionPricer.cpp

# Object files (derived from source files)
OBJS = $(SRCS:.cpp=.o)

# Executable name
TARGET = OptionPricer

# Default target: build the executable
all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) $(OBJS) -o $(TARGET) $(LDFLAGS)

# Rule to compile .cpp files into .o files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up compiled files
clean:
	rm -f $(OBJS) $(TARGET)