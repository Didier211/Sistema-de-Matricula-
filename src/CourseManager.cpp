//
// Created by didie on 24/1/2024.
//

#include "CourseManager.h"

void CourseManager::addStudent(vector<Student *> &students, map<string, Grade *> &grades, Grade &grade,
                               Student &student) const {
    students.push_back(&student);
    grades[student.getId()] = &grade;
}

Student *CourseManager::searchStudentInCourse(vector<Student *> &students, string &id) const {
    for (int i = 0; i < students.size(); i++) {
        if (students[i]->getId() == id) {
            return students[i];
        }
    }
    return nullptr;
}

bool CourseManager::addExam(map<string, Grade *> &grades, string &id, double &newExam) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            gra.second->addExam(newExam);
            return true;
        }
    }
    return false;

}

bool CourseManager::editGradeProject(map<string, Grade *> &grades, string &id, double &NewGradeProyect) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            gra.second->setProject(NewGradeProyect);
            return true;
        }
    }
    return false;
}

bool CourseManager::editGradeExam(map<string, Grade *> &grades, string &id, double &grade, int &numExam) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            gra.second->editExam(grade, numExam);
            return true;
        }
    }
    return false;
}

double CourseManager::finalGrade(map<string, Grade *> &grades, string id) const {
    for (const auto &gra: grades) {
        if (gra.first == id) {
            return gra.second->calculateAverage();
        }
    }   
    return 0;
}
