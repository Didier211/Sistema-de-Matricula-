//
// Created by sebas on 6/2/2024.
//

#include "FileManager.h"
void FileManager::saveUsers(map<string,Person*>&persons,College &college, const string &filename) {
    ofstream file(filename,ios::app);
    file<< "name,id,status" << endl;
    for (const auto &per: persons) {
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

string FileManager::writeByLine(const string &filename) {

}