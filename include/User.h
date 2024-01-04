//
// Created by David on 1/1/2024.
//

#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>

class User {

private:
    std::string id;
    std::string name;
    std::string password;
    int status;
public:
    User();
    User(const std::string& id, const std::string& name, const std::string& password, int status);

    const std::string& getId() const;
    const std::string& getName() const;
    const std::string& getPassword() const;
    int getStatus() const;

    void setName(const std::string& newName);
    void setId(const std::string& newId);
    void setPassword(const std::string& newPassword);
    void setStatus(int newStatus);

};
#endif //USER_H
