//
// Created by vladosik on 12/11/26.
//

#include "Animal.h"
#include <cstring>

Animal::Animal() {}

Animal::Animal(const char *n, int a) {
    age = a;
    name = new char[strlen(n)+1];
    strcpy(name, n);
}

Animal::Animal(const Animal &obj) {
    age = obj.age;
    if (obj.name != nullptr) {
        name = new char[strlen(obj.name)+1];
        strcpy(name, obj.name);
    }

}

Animal::Animal(Animal &&obj) {
    age = obj.age;
    name = obj.name;
    obj.name = nullptr;

}

Animal::~Animal() {
   delete [] name;
}

Animal & Animal::operator=(const Animal &obj) {
    if (this == &obj) {
       return *this;
    }

    delete [] name;
    name = nullptr;
    age = obj.age;

    if (obj.name != nullptr) {
        name = new char[strlen(obj.name)+1];
        strcpy(name, obj.name);
    }
    return *this;
}

Animal & Animal::operator=(Animal &&obj) {
    if (this == &obj) {
        return *this;
    }

    delete [] name;
    name = nullptr;
    age = obj.age;

    age = obj.age;
    name = obj.name;
    obj.name = nullptr;

    return *this;
}

const char * Animal::getName() const {
   return name;
}

void Animal::setName(const char *val) {
    delete [] name;

    name = new char[strlen(val)+1];
    strcpy(name, val);
}

int Animal::getAge() const {
    return age;
}

void Animal::setAge(int val) {
   age = val;
}

void Animal::moving() const {
   std::cout << "Animal " << name << " is moving" << std::endl;
}
