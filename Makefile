# Makefile for C++ project

# Compiler and Linker
CXX = g++
CXXFLAGS = -g -Wall

# Target executable
TARGET = main

# Source files
SRC = main.cpp $(wildcard src/*.cpp) $(wildcard shared/*.cpp)

#SRC = main.cpp
#SRC = main.cpp $(wildcard shared/*.cpp)
#SRC = main.cpp $(wildcard src/*.cpp) $(wildcard shared/*.cpp)

# Object files
OBJ = $(SRC:.cpp=.o)

# Default target
all: $(TARGET)
	@echo "Building started..."
	$(CXX) $(OBJ) -o $(TARGET)
	@echo "Build completed successfully!"
	
# Link the object files to create the executable
$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET)

# Compile the source files to object files
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Clean up object files and the executable
clean:
	@echo "Cleaning up..."
	rm -f $(OBJ) $(TARGET)
	@echo "Clean completed!"

# Run the program
run: $(TARGET)
	@echo "Running the program..."
	@if ./$(TARGET); then \
		notify-send -i software-update-available "C++ Project" "Program executed successfully! ✅"; \
	else \
		notify-send -i software-update-urgent "C++ Project" "Program crashed or returned an error! ❌"; \
	fi



 
  
watch:
	@echo "Starting inotifywait to watch for file changes (Press Ctrl+C to stop)..."
	@while inotifywait -e modify $(SRC); do \
		echo "Change detected! Rebuilding and running..."; \
		make clean && make run; \
	\
	done