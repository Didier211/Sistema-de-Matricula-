//
// Created by didie on 26/1/2024.
//

#ifndef MAIN_GRADEMANAGER_H
#define MAIN_GRADEMANAGER_H

#include<sstream>
#include<vector>

using namespace std;

class GradeManager {
public:
    //methods
    static bool addExam(std::vector<double> &exams, double &gradeExam);

    static bool editExam(std::vector<double> &exams, double &gradeExam, int &numberExam);

    static double calculateAverage(const std::vector<double> &exams, double &project);

    static string showInformation(const std::vector<double> &exams, double &project);
};


#endif //MAIN_GRADEMANAGER_H
