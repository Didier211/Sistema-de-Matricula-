//
// Created by David on 1/1/2024.
//

#ifndef USER_H
#define USER_H

#include <sstream>
#include <iostream>

using namespace std;

class Person {

protected:
    string id;
    string name;
    string password;
    int status;

public:
    Person();

    Person(const string &I, const string &N, const string &pass, int stat);

    const string &getId() const;

    const string &getName() const;

    const string &getPassword() const;

    int getStatus() const;

    void setName(const string &N);

    void setId(const string &I);

    void setPassword(const string &pass);

    void setStatus(int stat);

    virtual ~Person();

    virtual string toString() = 0;
};

#endif //USER_H

