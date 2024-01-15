//
// Created by David on 1/1/2024.
//

#ifndef USER_H
#define USER_H

#include <iostream>
#include <sstream>

using namespace std;

class User {

protected:
    string id;
    string name;
    string password;
    int status;

public:
    User();

    User(const string &I, const string &N, const string &pass, int stat);

    const string &getId() const;

    const string &getName() const;

    const string &getPassword() const;

    int getStatus() const;

    void setName(const string &N);

    void setId(const string &I);

    void setPassword(const string &pass);

    void setStatus(int stat);

    virtual ~User();

    virtual string toString()=0;
};

#endif //USER_H

