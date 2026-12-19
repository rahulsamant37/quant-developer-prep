CXX := g++
CXXFLAGS := -std=c++23 -Wall -Wextra -O2
TARGET := order_book

all: $(TARGET)

$(TARGET): main.cpp
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
