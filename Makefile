CXXFLAGS=-std=c++23 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Wnon-virtual-dtor
FILES=$(wildcard *.cpp)
FILESO=$(FILES:.cpp=.o)
FILESH=$(wildcard *.h)
main: $(FILESO)
	g++ $(CXXFLAGS) $^ -o $@
%.o: %.cpp $(FILESH)
	g++ -c $(CXXFLAGS) $< -o $@
