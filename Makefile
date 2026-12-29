CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

outbreak: src/main.cpp
	$(CXX) $(CXXFLAGS) -o outbreak.out src/main.cpp

run: outbreak
	./outbreak.out

clean:
	rm -f outbreak.out

.PHONY: run clean
