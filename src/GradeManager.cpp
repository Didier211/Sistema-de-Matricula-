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
    stringstream s;
    s<<"Informacion de las Calificaciones"<<endl;
    for(int i=0; i<exams.size(); i++){
        s<<"Examen #"<<i+1<<": "<<exams[i]<<" pts"<<endl;
    }
    s<<"Projecto: "<<project<<" pts"<<endl;
    return s.str(); 
}
