//
// Created by vladosik on 12/11/26.
//
#pragma once

class Employee {
    protected:
    char *first_name;
    char *last_name;
    int age;
    public:
    Employee();
    Employee(char *first_name, char *last_name, int age);
    Employee(const Employee &obj);
    Employee(Employee &&obj);
    virtual ~Employee();

    Employee &operator=(const Employee &obj);
    Employee &operator=(Employee &&obj);

    const char *getFirstName() const;
    const char *getLastName() const;
    int getAge() const;

    void setFirstName(const char *first_name);
    void setLastName(const char *last_name);
    void setAge(int age);

    virtual void print() const;
};

