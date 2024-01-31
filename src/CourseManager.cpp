//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"


void CourseManager::addStudent(vector<Student *> &students, map<string, Grade *> &grades, Grade &grade, Student *&student) {
    students.push_back(&student);
    grades.insert(std::make_pair(student->getId(), &grade));
}

Student* CourseManager::searchStudentInCourse(vector<Student*>& students, string& id) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getId() == id) {
            return students[i];
        }
    }return nullptr;
}



bool CourseManager::addExam(map<std::string, Grade *> & grades, string & id, double &newExam) {
    auto iterator=grades.find(id);
    if(iterator!=grades.end()){
        iterator->second->addExam(newExam);
        return true;
    }else{
        return false;
    }
}


bool CourseManager::editGradeProject(map<string, Grade*>&grades,string &id, double &newProject) {
    auto iterator = grades.find(id);
    if(iterator!=grades.end()){
        iterator->second->setProject( newProject);
        return true;
    }else{
        return false;
    }
}

bool CourseManager::editGradeExam(map<string, Grade *> &grades, string &id, double &newGrade, int& numberExam) {
    auto iterator = grades.find(id);
    if(iterator!=grades.end()){
        iterator->second->editExam(newGrade, numberExam);
        return true;
    }else
        return false;
}

double CourseManager::finalGrade(map<string, Grade*>&grades, std::string id) {
    auto iterator= grades.find(id);
    if(iterator!=grades.end()){
        return iterator->second->calculateAverage();
    }else{
        return 0;
    }
}



