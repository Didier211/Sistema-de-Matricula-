//
// Created by didie on 26/1/2024.
//

#include "GradeManager.h"

bool GradeManager::addExam(std::vector<double> &exams, double &gradeExam) {
    exams.push_back(gradeExam);
    return true;
}

//Preguntar sobre este metodo
double GradeManager::calculateAverage(const std::vector<double> &exams, double &project) {
    double sum = project;
    for (double exam: exams) {
        sum += exam;
    }
    return sum / (exams.size() + 1);
}

string GradeManager::showInformation(const std::vector<double> &exams, double &project) {
    stringstream s;
    s << "Informacion de las Calificaciones" << endl;
    for (int i = 0; i < exams.size(); i++) {
        s << "Examen #" << i + 1 << ": " << exams[i] << " pts" << endl;
    }
    s << "Projecto: " << project << " pts" << endl;
    return s.str();
}

bool GradeManager::editExam(vector<double> &exams, double &gradeExam, int &numberExam) {
    exams[numberExam - 1] = gradeExam;
    return true;
}


