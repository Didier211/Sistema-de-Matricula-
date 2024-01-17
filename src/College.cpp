//
// Created by sebas on 15/1/2024.
//

#include "College.h"

College::College() {
   /* admins = vector<Admin>();*/
    courses = vector<Course>();
    professors = vector<Professor>();
    students = vector<Student>();
}

College::~College() {

}

/*void College::addAdmin(const string &adminId, const string &adminName, const string &password) {
    Admin admin(adminId, adminName, password, 1);
    admins.push_back(admin);
}*/

void College::addProfessor(const string &professorId, const string &professorName, const string &password) {
    Professor professor(professorId, professorName, password, 2);
    professors.push_back(professor);
}

void College::addStudent(const string &studentId, const string &studentName, const string &password) {
    Student student(studentId, studentName, password, 0);
    students.push_back(student);
}

void College::addCourse(const string &courseName, const string &courseCode, Professor *professor) {
    Course course(courseCode, courseName, *professor);
    courses.push_back(course);
}

/*void College::deleteAdmin(const string &adminId) {
    for (int i = 0; i < admins.size(); ++i) {
        if (admins[i].getId() == adminId && admins[i].getStatus() == 2) {
            admins.erase(admins.begin() + i);
            cout << "Admin deleted successfully" << endl;
            return;
        }
    }
    cout << "Admin not found" << endl;
}*/

void College::deleteProfessor(const string &professorId) {
    for (int i = 0; i < professors.size(); ++i) {
        if (professors[i].getId() == professorId && professors[i].getStatus() == 1) {
            professors.erase(professors.begin() + i);
            cout << "Professor deleted successfully" << endl;
            return;
        }
    }
    cout << "Professor not found" << endl;
}

void College::deleteStudent(const string &studentId) {
    for (int i = 0; i < students.size(); ++i) {
        if (students[i].getId() == studentId && students[i].getStatus() == 0) {
            students.erase(students.begin() + i);
            cout << "Student deleted successfully" << endl;
            return;
        }
    }
    cout << "Student not found" << endl;
}

void College::deleteCourse(const string &courseCode) {
    for (int i = 0; i < courses.size(); ++i) {
        if (courses[i].getCode() == courseCode) {
            courses.erase(courses.begin() + i);
            cout << "Course deleted successfully" << endl;
        }
    }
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

const vector<Course> &College::getCourses() const {
    return courses;
}

/*const vector<Admin> &College::getAdmins() const {
    return admins;
}*/

const vector<Professor> &College::getProfessors() const {
    return professors;
}

const vector<Student> &College::getStudents() const {
    return students;
}

void College::showCoursesStudent(string &id) const {
   //need to fix
}




void College::addStudentToCourse(const string &courseCode, const string &studentId) {
    for (int i = 0; i < courses.size(); ++i) {
        if (courses[i].getCode() == courseCode) {
            for(int j=0; j<students.size(); j++){
                if(students[j].getId()==studentId){
                    courses[i].addStudent((students[j]));
                    cout << "Student added successfully" << endl;
                    return;
                }
            }
        }
    }
    cout << "Course not found" << endl;
    return;
}

void College::addProfessorToCourse(const string &courseCode, const string &professorId) {
    for (int i = 0; i < courses.size(); ++i) {
        if (courses[i].getCode() == courseCode) {
            for(int j = 0; j < professors.size(); j++){
                if(professors[j].getId() == professorId){
                    courses[i].setAssignedProfessor(professors[j]);
                    cout << "Professor added successfully" << endl;
                    return;
                }
            }
            cout << "Professor not found" << endl;
            return;
        }
    }
    cout << "Course not found" << endl;
}



