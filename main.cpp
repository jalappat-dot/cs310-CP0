#include <iostream>
#include <string>
#include <iomanip>
#include "movie.h"
#include "moviecollection.h"
#include "filemanager.h"
#include "utilities.h"

int main()
{
    MovieCollection collection;

    if (!FileManager::loadMovies("movies.txt", collection))
    {
        std::cout << "Could not open movies.txt" << std::endl;
        return 1;
    }

    std::cout << collection.getNumberOfMovies()
               << " movies loaded." << std::endl;

    int choice;

    do
    {
        displayMenu();
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1)
        {
            collection.displayAllMovies();
        }
        else if (choice == 2)
        {
            std::string title;
            std::cout << "Enter title: ";
            std::getline(std::cin, title);
            collection.searchByTitle(title);
        }
        else if (choice == 3)
        {
            std::string genre;
            std::cout << "Enter genre: ";
            std::getline(std::cin, genre);
            collection.displayByGenre(genre);
        }
        else if (choice == 4)
        {
            std::cout << "Average rating: "
                       << std::fixed << std::setprecision(2)
                       << collection.calculateAverageRating()
                       << std::endl;
        }
        else if (choice == 5)
        {
            std::cout << "Number of movies: "
                       << collection.getNumberOfMovies()
                       << std::endl;
        }
        else if (choice == 0)
        {
            std::cout << "Goodbye." << std::endl;
        }
        else
        {
            std::cout << "Invalid choice." << std::endl;
        }

    } while (choice != 0);

    return 0;
}