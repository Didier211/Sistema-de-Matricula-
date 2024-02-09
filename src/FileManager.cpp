//
// Created by sebas on 6/2/2024.
//

#include "FileManager.h"

void FileManager::checkAndCreateHeader(const std::string &filename, const std::string &header) {
    ifstream file(filename);
    string line;
    getline(file, line);
    if (line != header) {
        ofstream file(filename);
        file << header << endl;
        file.close();
    }
}

void FileManager::saveUsers(College &college, const string &filename) {
    ofstream file(filename,ios::app);
    checkAndCreateHeader(filename, "name,id,status");
    for (const auto &per: college.getUsers()) {
        file << per.second->getName()<<","<<per.second->getId()<<","<<per.second->getStatus()<<endl;
    }
    file.close();
}


string FileManager::readbyLine(const string &filename) {
    ifstream file(filename);
    string line;
    string lineText;

    while (getline(file, lineText)) {
        line=line+lineText +"\n";
    }
    file.close();
    return line;
}

