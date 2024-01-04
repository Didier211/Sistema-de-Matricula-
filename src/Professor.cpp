//
// Created by David on 1/1/2024.
//

#include "../include/Professor.h"

Professor::Professor(const std::string& id, const std::string& name,const std::string& password, int status)
        : id(id), name(name), password(password), status(status){
}

const std::string& Professor::getId() const {
    return id;
}

const std::string& Professor::getName() const {
    return name;
}

void Professor::viewCourses() const {
    std::cout << "Courses taught by Professor " << name << ":" << std::endl;
    for (const Course* course : assignedCourses) {
        std::cout << "Course: " << course->getName() << " (" << course->getCode() << ")" << std::endl;
    }
}
/*
void Professor::viewStudentsInCourse(const std::string& courseCode) const {
    for (const Course* course : assignedCourses) {
        if (course->getCode() == courseCode) {
            std::cout << "Students in Course " << courseCode << ":" << std::endl;
            const std::vector<Student>& students = course->getStudents();
            for (const Student& student : students) {
                std::cout << "Student ID: " << student.getId() << " | Name: " << student.getName() << std::endl;
            }
            return;
        }
    }
    std::cout << "Error: Course " << courseCode << " not found." << std::endl;
}
*/
void Professor::updateGrade(const std::string& studentId, const std::string& courseCode, double newGrade) {
    for (Course* course : assignedCourses) {
        if (course->getCode() == courseCode) {
            course->recordGrade(studentId, newGrade);
            return;
        }
    }
    std::cout << "Error: Course " << courseCode << " not found." << std::endl;
}

void Professor::viewCourseGrades(const std::string& courseCode) const {
    for (Course* course : assignedCourses) {
        if (course->getCode() == courseCode) {
            //Not ready
            return;
        }
    }
    std::cout << "Error: Course " << courseCode << " not found." << std::endl;

}

void Professor::addCourse(Course& course) {
    // Check if the course is already assigned to the professor
    for (const Course* assignedCourse : assignedCourses) {
        if (assignedCourse->getCode() == course.getCode()) {
            std::cout << "Error: Course " << course.getCode() << " is already assigned to Professor " << name << std::endl;
            return;
        }
    }

    // Assign the professor to the course
    course.setAssignedProfessor(this);
    assignedCourses.push_back(&course);
}

Course* Professor::findCourse(const std::string& courseCode) const {
    for (Course* assignedCourse : assignedCourses) {
        if (assignedCourse->getCode() == courseCode) {
            return assignedCourse;
        }
    }
    return nullptr; // Course not found
}
