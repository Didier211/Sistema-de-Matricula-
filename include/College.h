//
// Created by sebas on 15/1/2024.
//

#ifndef MAIN_COLLEGE_H
#define MAIN_COLLEGE_H

#include "User.h"
#include <map>
#include <iostream>

using namespace std;

class College {
private:
map<string,User*>users;

public:


    //Methods
   void addUser(string code,User* user);

    void showAllUsers();

};


#endif //MAIN_COLLEGE_H
