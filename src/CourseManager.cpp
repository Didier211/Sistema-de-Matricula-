//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"

void CourseManager::addStudent(vector<Student*>& students, Student &student) const {
    students.push_back(&student);
}


