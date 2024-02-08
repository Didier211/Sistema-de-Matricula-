//
// Created by David on 1/1/2024.
//


#ifndef PROFESSOR_H
#define PROFESSOR_H

#include "Person.h"


class Professor : public Person {
private:
public:
    Professor();

    Professor(const string &I, const string &N, const string &pass, int stat);

    //Destructor
    virtual ~Professor();

    //Getters and Setters

    //Methods

    //toString
    string toString() override;


};

#endif // PROFESSOR_H

