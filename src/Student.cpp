//
// Created by David on 1/1/2024.
//

#include "../include/Student.h"

Student::Student(const string& id, const string& name, const string& password, int status)
        : User(id, name, password, status) {
}
Student::~Student() {
    // to be done
}


