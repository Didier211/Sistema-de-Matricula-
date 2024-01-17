//
// Created by sebas on 15/1/2024.
//

#include "College.h"
//Constructor
College::College() {
   /* admins = vector<Admin>();*/
    courses = vector<Course>();
    professors = vector<Professor>();
    students = vector<Student>();
}
//Destructor
College::~College() {

}
//Getters and Setters
const vector<Course> &College::getCourses() const {
    return courses;
}

const vector<Professor> &College::getProfessors() const {
    return professors;
}

const vector<Student> &College::getStudents() const {
    return students;
}

//Methods
void College::addProfessor(Professor &professor) {
    professors.push_back(professor);
    cout << "Professor added successfully" << endl;
}

void College::addStudent(Student &student) {
    students.push_back(student);
    cout << "Student added successfully" << endl;
}

void College::addCourse(Course &course) {
    courses.push_back(course);
    cout << "Course added successfully" << endl;
}

void College::deleteProfessor(const string &professorId) {

}

void College::deleteStudent(const string &studentId) {

}

void College::deleteCourse(const string &courseCode) {

}

bool College::courseSearch(const string & courseCode){
    for(int i = 0; i < courses.size(); ++i){
        if(courses[i].getCode()==courseCode){
            return true;
        }
    }
    return false;
}

Course College::getCourse(const string &courseCode){
    for(int i = 0; i < courses.size(); ++i){
        if(courses[i].getCode()==courseCode){
            return courses[i];
        }
    }
    return courses[0];
}

/*void College::showCoursesStudent(string &id) const {

}*/





