//
// Created by sebas on 6/2/2024.
//

#ifndef MAIN_FILEMANAGER_H
#define MAIN_FILEMANAGER_H

#include <iostream>
#include <fstream>
#include <string>
#include "College.h"

using namespace std;

class FileManager {
public:
    //methods
    static void saveUsers(College &college, const string &filename);

    static void checkAndCreateHeader(const std::string& filename, const std::string& header);

    static string readbyLine(const string &filename);

    static void readByContent(const string &filename);

    static string writeByLine(const string &filename);
};


#endif //MAIN_FILEMANAGER_H
