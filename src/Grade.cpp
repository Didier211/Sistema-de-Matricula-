//
// Created by didie on 25/1/2024.
//

#include "Grade.h"

Grade::Grade(double &project) : project(project) {

}

Grade::~Grade() {

}

double Grade::getProject() {
    return project;
}

void Grade::setProject(double &newProject) {
    project = newProject;
}

vector<double> Grade::getExams() {
    return exams;
}

bool Grade::addExam(double &newExam) {
    GradeManager::addExam(exams, newExam);
    return true;
}

bool Grade::editExam(double &newGradeExam, int &numberExam) {
    GradeManager::editExam(exams, newGradeExam, numberExam);
    return true;
}

double Grade::calculateAverage() {
    return GradeManager::calculateAverage(exams, project);
}

string Grade::showInformation() {
    return GradeManager::showInformation(exams, project);
}








