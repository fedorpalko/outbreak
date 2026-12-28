CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g

outbreak: src/main.cpp
	$(CXX) $(CXXFLAGS) -o outbreak src/main.cpp

run: outbreak
	./outbreak

clean:
	rm -f outbreak

.PHONY: run clean