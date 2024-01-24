//
// Created by sebas on 22/1/2024.
//

#ifndef MAIN_ICOURSE_H
#define MAIN_ICOURSE_H
#include "Student.h"
#include "Course.h"

class ICourse {
public:
    virtual void addStudent(Student* student) = 0;

};
#endif //MAIN_ICOURSE_H
