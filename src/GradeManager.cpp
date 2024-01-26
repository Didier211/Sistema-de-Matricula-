//
// Created by didie on 26/1/2024.
//

#include "GradeManager.h"

bool GradeManager::addExam(vector<double>& exams, double& notaExamen) const {
    exams.push_back(notaExamen);
    return true;
}

//Preguntar sobre este metodo
double GradeManager::calcularPromedio(vector<double>& exams,double& project) const {
    double sum = project;
    for (double exam : exams) {
        sum += exam;
    }
    return sum / (exams.size() + 1);
}

string GradeManager::mostrarInformacion(vector<double>& exams,double& project) const {
    return std::string();
}
