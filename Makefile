# Compiler and flags
CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2

# Project name (change this to your executable name)
TARGET = ./bin/linux/BrickStoryEngine-linux

# Source files (list all your .cpp files here)
SOURCES = main.cpp edit.cpp files.cpp logging.cpp parsing.cpp play.cpp problems.cpp platform_utils.cpp

# Header files (for dependency tracking)
HEADERS = edit.h files.h logging.h parsing.h play.h problems.h platform_utils.h

# Object files (automatically generated from source files)
OBJECTS = $(SOURCES:.cpp=.o)

# Default target
all: $(TARGET)

# Link the executable
$(TARGET): $(OBJECTS)
	$(CXX) $(OBJECTS) -o $(TARGET)
	@echo "Build complete! Run with: ./$(TARGET)"

# Compile source files to object files
%.o: %.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean build artifacts
clean:
	rm -f $(OBJECTS) $(TARGET)
	@echo "Clean complete!"

# Rebuild everything from scratch
rebuild: clean all

# Help target
help:
	@echo "Available targets:"
	@echo "  all     - Build the program (default)"
	@echo "  clean   - Remove build artifacts"
	@echo "  rebuild - Clean and build"
	@echo "  help    - Show this help message"

# Declare phony targets (targets that don't create files)
.PHONY: all clean rebuild help