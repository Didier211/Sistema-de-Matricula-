//
// Created by sebas on 6/2/2024.
//

#include "FileManager.h"
//methods to save and read files csv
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
//methods to save and read files binary

void FileManager::saveGradesB(College &college,map<string, double> &grades, const string &filename) {
    ofstream myfile(filename, ios::binary);
    map<string, Course* > courses = college.getCourses();
    for (const auto &course: courses) {
        Course *course1 = course.second;
        map<string, double> grades = course1->getGrades();
        for (const auto &grade: grades) {
            size_t len = grade.first.size();
            myfile.write(reinterpret_cast<const char *>(&len), sizeof(len));
            myfile.write(grade.first.c_str(), len);
            myfile.write(reinterpret_cast<const char *>(&grade.second), sizeof(grade.second));
        }
    }
    myfile.close();
}

Course FileManager::readDataCourseB(College &college,const string &filename) {
    map<string, Course*> courses = college.getCourses();
    Course course;
    ifstream myReadFile(filename, ios::binary);
    if (!myReadFile.is_open()) {
        throw invalid_argument("No se pudo abrir el archivo");
    }
    while (!myReadFile.eof()) {
        for (const auto &cour: courses) {
            Course *course1 = cour.second;
            map<string, double> grades = course1->getGrades();
            size_t len;
            myReadFile.read(reinterpret_cast<char *>(&len), sizeof(len));
            if (myReadFile.gcount() > 0) {
                string code;
                code.resize(len);
                myReadFile.read(&code[0], len);
                double grade;
                myReadFile.read(reinterpret_cast<char *>(&grade), sizeof(grade));
                course.addGrade(code, grade);
            }
        }

    }
    myReadFile.close();
    return course;
}

void FileManager::saveGradesMap(College&college,map<string, double> &grades, const string &filename) {
    ofstream myFile(filename, ios::binary);
    map<string, Course* > courses = college.getCourses();
    string header = "code,grade\n";

    myFile.write(header.c_str(), header.size());
    for ( const auto &course: courses) {
        Course *course1 = course.second;
        map<string, double> grades = course1->getGrades();
        for (const auto &grade: grades) {
            size_t len = grade.first.size();
            myFile.write(reinterpret_cast<const char *>(&len), sizeof(len));
            myFile.write(grade.first.c_str(), len);
            myFile.write(reinterpret_cast<const char *>(&grade.second), sizeof(grade.second));
        }
    }
    myFile.close();
}

map<string, double> FileManager::readDataCourseMap(College &college,const string &filename) {
    ifstream myFile(filename, ios::binary);
    map<string, double> grades;
    for (const auto &course: college.getCourses()) {
        Course *course1 = course.second;
        grades = course1->getGrades();
    }
    string line;
    getline(myFile, line); // Skip header
    while (!myFile.eof()) {
        size_t len;
        myFile.read(reinterpret_cast<char *>(&len), sizeof(len));
        if (myFile.gcount() > 0) {
            string code;
            code.resize(len);
            myFile.read(&code[0], len);
            double grade;
            myFile.read(reinterpret_cast<char *>(&grade), sizeof(grade));
            grades[code] = grade;
        }
    }
    myFile.close();
    return grades;
}


ostream &FileManager::write(ostream &out, Course &course) {
    out<<"code grade"<<"\n";
    for (const auto &gra: course.getGrades()){
        out << gra.first << " "<<  gra.second<< endl;
    }
    return out;
}

istream &FileManager::read(istream &in, Course &course) {
    string line;
    while (getline(in, line)) {
        stringstream ss(line);
        string code;
        double grade;
        ss >> code >> grade;
        course.addGrade(code, grade);
    }
    return in;
}

void FileManager::encodeToUTF8(const string &filename) {
    std::ifstream file(filename);
    std::string content;
    std::getline(file, content, '\0');
    file.close();

    std::ofstream utf8file(filename, std::ios::binary);
    utf8file << "\xEF\xBB\xBF"; // Write the UTF-8 BOM
    utf8file << content;
    utf8file.close();
}
//encode

