//
// Created by vladosik on 12/11/26.
//
#pragma once
#include <iostream>

class Animal  {
    protected:
    char *name = nullptr;
    int age = 0;
    public:
    Animal();
    Animal(const char * n, int a);
    Animal(const Animal &obj);
    Animal(Animal && obj);
    virtual ~Animal()=0;

    Animal& operator=(const Animal &obj);
    Animal& operator=(Animal &&obj);

    const char *getName() const;
    void setName(const char * val);
    int getAge() const;
    void setAge(int val);
    virtual void moving()const=0;

};

