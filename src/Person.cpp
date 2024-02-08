 //
// Created by David on 1/1/2024.
//


#include "Person.h"

 Person::Person() : id("default"), name("default"), password("default"), status(0) {
     // Default constructor
 }

 Person::Person(const string &I, const string &N, const string &pass, int stat) : id(I), name(N), password(pass),
                                                                                  status(stat) {}

 Person::~Person() {

 }

 const string &Person::getId() const {
     return id;
 }

 const string &Person::getName() const {
     return name;
 }

 const string &Person::getPassword() const {
     return password;
 }

 int Person::getStatus() const {
     return status;
 }

 void Person::setName(const std::string &N) {
     name = N;
 }

 void Person::setId(const std::string &I) {
     id = I;
 }

 void Person::setPassword(const std::string &pass) {
     password = pass;
 }

 void Person::setStatus(int stat) {
     // need a text to explain
     //1-Professor
     //2-Student
     status = stat;
 }
