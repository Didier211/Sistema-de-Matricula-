//
// Created by David on 1/1/2024.
//

#include "Course.h"


//Constructor
Course::Course(const string &name, const string &code,Professor* prof) : name(name), code(code) , assignedProfessor(prof){

}

//Destructor
Course::~Course() {

}

//Getters and Setters
const std::string &Course::getName() const {
    return name;
}

const std::string &Course::getCode() const {
    return code;
}

void Course::setAssignedProfessor(Professor *professor) {
    assignedProfessor = professor;
}

Professor* Course::getAssignedProfessor() const {
    return assignedProfessor;
}

vector<Student *> Course::getStudents() const {
    return students;
}


string Course::toString() const {
        stringstream s;
        s << "Name: " << getName() << endl;
        s << "Code: " << getCode() << endl;
        s << "Professor: " << getAssignedProfessor()->getName() << endl;
        s << "Students: " << endl;
        for(int i=0; i<students.size(); i++){
            s<<students[i]->getName()<<endl;
        }

        return s.str();
    }




// Methods

void Course::addStudent(Grade&grade, Student &student) {
    //courseManager->addStudent(students,grades,grade,student);

}

Student* Course::searchStudentInCourse(string &studentId)  {
   // return courseManager->searchStudentInCourse(students,studentId);
}

bool Course::addExam(string & id, double & newExam) {
    //return courseManager->addExam(grades,id,newExam);
}

bool Course::editGradeProject(string &id, double &newProject) {
    //return courseManager->editGradeProject(grades,id,newProject);
}

bool Course::editGradeExam(string &id, double &newGrade, int &numberExam) {
    //return courseManager->editGradeExam(grades,id,newGrade,numberExam);
}

double Course::finalGrade(std::string& id) {
   //z return courseManager->finalGrade(grades, id);
}



