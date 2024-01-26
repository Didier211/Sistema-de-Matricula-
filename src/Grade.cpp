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

void Grade::addExam() const {
    GradeManager:addExam();

}

void Grade::promedio() const {

}

string Grade::toString() const {
    stringstream s;
    s<<GradeManager::mostrarInformacion(exams,project);
}
