//
// Created by vladosik on 12/11/26.
//

#include "Employee.h"

Employee::Employee() {
    first_name = nullptr;
    last_name = nullptr;
    age = 0;
}

Employee::Employee(char *first_name, char *last_name, int age) {
    this->first_name = first_name;
    this->last_name = last_name;
    this->age = age;
}

Employee::Employee(const Employee &obj) {
}

Employee::Employee(Employee &&obj) {
}

Employee::~Employee() {
    delete[] first_name;
    delete[] last_name;
}

Employee & Employee::operator=(const Employee &obj) {
}

Employee & Employee::operator=(Employee &&obj) {
}

const char * Employee::getFirstName() const {
}

const char * Employee::getLastName() const {
}

int Employee::getAge() const {
    return age;
}

void Employee::setFirstName(const char *first_name) {
}

void Employee::setLastName(const char *last_name) {
}

void Employee::setAge(int age) {
    this->age = age;
}

void Employee::print() const {
}
