#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <string>
#include "MovieCollection.h"

class FileManager
{
public:
    static bool loadMovies(std::string filename, MovieCollection& collection);
};

#endif