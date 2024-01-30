//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"

void CourseManager::addStudent(vector<Student*>& students,map<string,Grade*>&grades,Grade& grade, Student &student) const {
    students.push_back(&student);
    grades.insert(std::make_pair(student.getId(), &grade));
}

Student CourseManager::searchStudentInCourse(vector<Student *> &students, string &id) const {
    for(int i=0; i<students.size(); i++){
        if(students[i]->getId()==id){
            return *students[i];
        }
    }
}

bool CourseManager::editGradeProject(map<string, Grade*>&grades,string &id, double &newProject) const {
    auto iterador = grades.find(id);
    if(iterador!=grades.end()){
        iterador->second->setProject( newProject);
        return true;
    }else{
        return false;
    }
}

bool CourseManager::editGradeExam(map<string, Grade *> &grades, string &id, double &newExam) const {
    auto iterador = grades.find(id);
}


