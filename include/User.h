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
    User(const string& id, const string& name, const string& password, int status);

    const string& getId() const;
    const string& getName() const;
    const string& getPassword() const;
    int getStatus() const;

    void setName(const string& name);
    void setId(const string& id);
    void setPassword(const string& password);
    void setStatus(int status);
    //void ;
};
#endif //USER_H
