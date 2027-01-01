CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g
HEADERS = $(wildcard src/lib/*.hpp)

outbreak: src/main.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -o $@ src/main.cpp

run: outbreak
	./outbreak

clean:
	rm -f outbreak

.PHONY: run clean