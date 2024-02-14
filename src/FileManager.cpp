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
    ofstream file(filename, ios::app);
    checkAndCreateHeader(filename, "name,id,status");
    for (const auto &per: college.getUsers()) {
        file << per.second->getName() << "," << per.second->getId() << "," << per.second->getStatus() << endl;
    }
    file.close();
}


string FileManager::readbyLine(const string &filename) {
    ifstream file(filename);
    string line;
    string lineText;
    while (getline(file, lineText)) {
        line = line + lineText + "\n";
    }
    file.close();
    return line;
}
//methods to save and read files binary


void FileManager::saveGradesB(const std::string &filename, const std::map<std::string, double> &courseMap) {
    std::ofstream myWriteFile(filename, ios::app|std::ios_base::binary);

    if (!myWriteFile) {
        std::cerr << "Error opening file for writing: " << filename << std::endl;
        return;
    }

    for (const auto& pair : courseMap) {
        size_t codeLength = pair.first.length();

        // Escribe la longitud del código en el archivo
        myWriteFile.write(reinterpret_cast<char *>(&codeLength), sizeof(codeLength));

        // Escribe el código en el archivo
        myWriteFile.write(pair.first.c_str(), codeLength);

        // Escribe la calificación en el archivo
        myWriteFile.write(reinterpret_cast<const char *>(&pair.second), sizeof(pair.second));
    }
    myWriteFile.flush();
    myWriteFile.close();
}
/*
void FileManager::saveGradesB(College &college, const string &filename) {
    ofstream myfile(filename, ios_base::binary);
    if (!myfile) {
       // throw runtime_error("Error: could not open the file " + filename);
        cerr << "Error opening file: " << filename << endl;
    }

    map<string, Course *> courses = college.getCourses();
    if (courses.empty()) {
        //throw runtime_error("Error: no courses available");
        cerr << "Error opening file: " << filename << endl;
    }

    // Get the first course
    auto coursePair = courses.begin();
    Course *course = coursePair->second;
    map<string, double> courseGrades = course->getGrades();
    for (const auto &gradePair: courseGrades) {
        const string &code = gradePair.first;
        double grade = gradePair.second;

        size_t codeLength = code.size();
        myfile.write(reinterpret_cast<const char *>(&codeLength), sizeof(codeLength));
        myfile.write(code.c_str(), codeLength);
        myfile.write(reinterpret_cast<const char *>(&grade), sizeof(grade));
    }
    myfile.close();
}

*/
std::map<std::string, double> FileManager::readDataCoursesB(const std::string &filename) {
    std::ifstream myReadFile(filename, std::ios_base::binary);

    if (!myReadFile) {
        cerr << "Error opening file: " << filename << endl;
        // Devuelve un map vacío en caso de error
        return std::map<std::string, double>();
    }

    std::map<std::string, double> courseMap;  // Utiliza un map para almacenar los pares código-calificación

    while (true) {
        size_t codeLength;
        myReadFile.read(reinterpret_cast<char *>(&codeLength), sizeof(codeLength));

        if (myReadFile.gcount() > 0) {
            std::string code(codeLength, '\0');
            myReadFile.read(&code[0], codeLength);

            double grade;
            myReadFile.read(reinterpret_cast<char *>(&grade), sizeof(grade));

            // Agrega el par código-calificación al map
            courseMap[code] = grade;
        } else {
            break;
        }
    }

    myReadFile.close();
    return courseMap;  // Devuelve el map de pares código-calificación
}

void FileManager::saveGradesMap(College &college,  const string &filename) {
    ofstream myFile(filename, ios_base::binary);
    if (!myFile.is_open()) {
        cerr << "Error opening file: " << filename << endl;
        return;
    }
    map<string, Course *> courses = college.getCourses();
    string header = "code,grade\n";
    myFile.write(header.c_str(), header.size());

    for (const auto &course : courses) {
        Course *course1 = course.second;
        map<string, double> courseGrades = course1->getGrades();

        for (const auto &grade : courseGrades) {
            size_t len = grade.first.size();
            myFile.write(reinterpret_cast<const char *>(&len), sizeof(len));
            myFile.write(grade.first.c_str(), len);
            myFile.write(reinterpret_cast<const char *>(&grade.second), sizeof(grade.second));
        }
    }
    myFile.close();
}

/*
void FileManager::saveGradesMap(College &college, const string &filename) {
    ofstream myFile(filename, ios::binary);
    map<string, Course *> courses = college.getCourses();
    string header = "code,grade\n";
    myFile.write(header.c_str(), header.size());
    for (const auto &course: courses) {
        Course *course1 = course.second;
        map<string, double> courseGrades = course1->getGrades();
        for (const auto &grade: courseGrades) {
            size_t len = grade.first.size();
            myFile.write(reinterpret_cast<const char *>(&len), sizeof(len));
            myFile.write(grade.first.c_str(), len);
            myFile.write(reinterpret_cast<const char *>(&grade.second), sizeof(grade.second));
        }
    }
    myFile.close();
}
 */

map<string, double> FileManager::readDataCourseMap(const string &filename) {
    ifstream myFile(filename, ios_base::binary);

    map<string, double> grades;
    string line;
    getline(myFile, line); // Skip header
    while (true) {
        size_t len;
        myFile.read(reinterpret_cast<char *>(&len), sizeof(len));
        if (myFile.gcount() > 0) {
            string code;
            code.resize(len);
            myFile.read(&code[0], len);
            double grade;
            myFile.read(reinterpret_cast<char *>(&grade), sizeof(grade));
            grades[code] = grade;
        } else {
            break;
        }
    }
    myFile.close();
    return grades;
}

//encode

