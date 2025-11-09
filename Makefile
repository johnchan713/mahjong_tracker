# Makefile for Hong Kong Mahjong Tracker

CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET = mahjong_tracker
SOURCE = mahjong_tracker.cpp

.PHONY: all clean demo test

all: $(TARGET)

$(TARGET): $(SOURCE)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(SOURCE)
	@echo "✓ Compilation successful!"
	@echo "Run with: ./$(TARGET)"
	@echo "Demo mode: ./$(TARGET) --demo"

clean:
	rm -f $(TARGET)
	@echo "✓ Cleaned build files"

demo: $(TARGET)
	./$(TARGET) --demo

test: $(TARGET)
	@echo "Testing C++ version..."
	./$(TARGET) --demo
	@echo ""
	@echo "Testing Python version..."
	python3 mahjong_tracker.py --demo

help:
	@echo "Mahjong Tracker Build System"
	@echo ""
	@echo "Usage:"
	@echo "  make         - Build the C++ version"
	@echo "  make clean   - Remove build files"
	@echo "  make demo    - Run demo mode (C++)"
	@echo "  make test    - Test both versions"
	@echo "  make help    - Show this help"
