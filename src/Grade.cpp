//
// Created by didie on 25/1/2024.
//

#include "Grade.h"

Grade::Grade( double &project):project(project) {

}

Grade::~Grade() {

}

double Grade::getProject() {
    return project;
}

void Grade::setProject(double &newProject) {
    project=newProject;
}

vector<double> Grade::getExams() {
    return exams;
}







