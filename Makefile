CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: movies

movies: main.o Movie.o MovieCollection.o FileManager.o Utilities.o
	$(CXX) $(CXXFLAGS) main.o Movie.o MovieCollection.o FileManager.o Utilities.o -o movies

main.o: main.cpp Movie.h MovieCollection.h FileManager.h Utilities.h
	$(CXX) $(CXXFLAGS) -c main.cpp

Movie.o: Movie.cpp Movie.h
	$(CXX) $(CXXFLAGS) -c Movie.cpp

MovieCollection.o: MovieCollection.cpp MovieCollection.h Movie.h Utilities.h
	$(CXX) $(CXXFLAGS) -c MovieCollection.cpp

FileManager.o: FileManager.cpp FileManager.h Movie.h MovieCollection.h
	$(CXX) $(CXXFLAGS) -c FileManager.cpp

Utilities.o: Utilities.cpp Utilities.h
	$(CXX) $(CXXFLAGS) -c Utilities.cpp

clean:
	rm -f movies *.o