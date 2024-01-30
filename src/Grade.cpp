//
// Created by didie on 25/1/2024.
//

#include "Grade.h"

Grade::Grade( double &project, GradeManager& gradeManager):project(project),gradeManager(gradeManager) {

}

Grade::~Grade() {

}

double Grade::getProject() {
    return project;
}

void Grade::setProject(double &newProject) {
    project=newProject;
}

void Grade::addExam(double& gradeExam)  {
    gradeManager.addExam(exams,gradeExam);
}

void Grade::editExam(double &gradeExam, int &numberExam) {
    gradeManager.editExam(exams, gradeExam, numberExam);

}

double Grade::calculateAverage()  {
    return gradeManager.calculateAverage(exams, project);
}

string Grade::showInformation()  {
    return gradeManager.showInformation(exams, project);
}






