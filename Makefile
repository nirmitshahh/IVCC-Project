CXX = g++
CXXFLAGS = -std=c++11 -Wall

# build the search engine
search_engine: main.o search_engine.o
	$(CXX) $(CXXFLAGS) -o search_engine main.o search_engine.o

main.o: main.cpp search_engine.h
	$(CXX) $(CXXFLAGS) -c main.cpp

search_engine.o: search_engine.cpp search_engine.h
	$(CXX) $(CXXFLAGS) -c search_engine.cpp

clean:
	rm -f *.o search_engine

.PHONY: clean

