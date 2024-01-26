//
// Created by didie on 25/1/2024.
//

#include "Grade.h"

Grade::Grade( double &project):project(project) {

}

Grade::~Grade() {

}

vector<double> Grade::getExams() {
    return exams;
}

double Grade::getProject() {
    return project;
}

void Grade::setProject(double &project) {
    this->project=project;
}

string Grade::toString() {
    stringstream s;
    s<<"Calificacion"<<endl;
    for(int i=0; i<exams.size(); i++){
        s<<"Examen #"<<i+1<<": "<<exams[i]<<endl;
    }
    s<<"Proyecto: "<<project<<endl; 
}
