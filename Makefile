CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g
HEADERS = $(wildcard src/lib/*.hpp)

outbreak.out: src/main.cpp $(HEADERS)
	$(CXX) $(CXXFLAGS) -o $@ src/main.cpp

run: outbreak.out
	./outbreak.out

clean:
	rm -f outbreak.out

.PHONY: run clean