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
    static void saveUsers(map <string,Person* >&persons,College &college,const string &filename);
    static string readbyLine( const string &filename);
    static void readByContent( const string &filename);
    static string writeByLine(const string &filename);
};


#endif //MAIN_FILEMANAGER_H
