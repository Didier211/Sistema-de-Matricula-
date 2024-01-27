//
// Created by didie on 26/1/2024.
//

#include "GradeManager.h"

bool GradeManager::addExam(double& gradeExam) const {
    exams.push_back(gradeExam);
    return true;
}

//Preguntar sobre este metodo
double GradeManager::calculateAverage(double& project) const {
    double sum = project;
    for (double exam : exams) {
        sum += exam;
    }
    return sum / (exams.size() + 1);
}

string GradeManager::showInformation(double& project) const {
    stringstream s;
    s<<"Informacion de las Calificaciones"<<endl;
    for(int i=0; i<exams.size(); i++){
        s<<"Examen #"<<i+1<<": "<<exams[i]<<" pts"<<endl;
    }
    s<<"Projecto: "<<project<<" pts"<<endl;
    return s.str();
}