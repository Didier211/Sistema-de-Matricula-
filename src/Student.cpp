//
// Created by David on 1/1/2024.
//

#include "../include/Student.h"

Student::Student(const std::string& id, const std::string& name,int age, const std::string& password, int status)
        : id(id), name(name),age(age),password(password), status(status){
}

virtual ~Student(){

}

const std::string& Student::getId() const {
    return id;
}

const std::string& Student::getName() const {
    return name;
}

const Student::getAge()const{
    return age;
}

void setName(std::string & name){
    name= this->name;
}

void setAge(int age){
    age= this->age;
}
