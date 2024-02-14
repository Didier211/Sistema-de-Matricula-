//
// Created by sebas on 6/2/2024.
//

#ifndef MAIN_FILEMANAGER_H
#define MAIN_FILEMANAGER_H

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include "College.h"

using namespace std;

class FileManager {
public:
    //methods to save and read files csv
    static void saveUsers(College &college, const string &filename);

    static void checkAndCreateHeader(const std::string& filename, const std::string& header);

    static string readbyLine(const string &filename);

    static void readByContent(const string &filename);

    static string writeByLine(const string &filename);

    //methods to save and read files binary
   // static void saveGradesB(College &college, const string &filename);

    static void saveGradesB(const std::string &filename, const std::map<std::string, double> &courseMap);

    static std::map<std::string, double>readDataCoursesB(const std::string &filename);

    static void saveGradesMap( College &college, const string &filename);

    static map<string, double> readDataCourseMap(const string &filename);


};


#endif //MAIN_FILEMANAGER_H
