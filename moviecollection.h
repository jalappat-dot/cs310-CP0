#ifndef MOVIECOLLECTION_H
#define MOVIECOLLECTION_H

#include <vector>
#include <string>
#include "Movie.h"

class MovieCollection
{
private:
    std::vector<Movie> movies;

public:
    void addMovie(const Movie& movie);
    void displayAllMovies() const;
    void searchByTitle(std::string title) const;
    void displayByGenre(std::string genre) const;
    double calculateAverageRating() const;
    int getNumberOfMovies() const;
};

#endif
