//
// Created by sebas on 6/2/2024.
//

#include "FileManager.h"
void FileManager::saveUsers(College &college, const string &filename) {
    ofstream file(filename,ios::app);
    file<< "name,id,status" << endl;
    file << college.toString()<<endl; //aqui hay que cambiarlo por el metodo de los usuarios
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