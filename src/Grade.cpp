//
// Created by didie on 25/1/2024.
//

#include "Grade.h"

Grade::Grade(int &cantidadExamenes, double &project):cantidadExamenes(cantidadExamenes),project(project) {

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
