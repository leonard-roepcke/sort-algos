CXXFLAGS=-std=c++23 -Wall -Wextra -Wpedantic -Wshadow -Wconversion -Wnon-virtual-dtor -Ialgorythems
FILES=$(wildcard *.cpp algorythems/*.cpp)
FILESO=$(FILES:.cpp=.o)
FILESH=$(wildcard *.h algorythems/*.h)
main: $(FILESO)
	g++ $(CXXFLAGS) $^ -o $@
%.o: %.cpp $(FILESH)
	g++ -c $(CXXFLAGS) $< -o $@
