//
// Created by vladosik on 12/11/26.
//

#include "Bird.h"

#include <cstring>

 Bird::Bird() {

}

 Bird::Bird(const char *n, int a, const char *c)
    :Animal(n,a) {
    color  = new char[strlen(c) + 1];
    strcpy(color, c);
}

 Bird::Bird(const Bird &obj)
    :Animal(obj){
    if (obj.color != nullptr) {
        color  = new char[strlen(obj.color) + 1];
        strcpy(color, obj.color);
    }
}

 Bird::Bird(Bird &&obj)
    :Animal(std::move(obj)){
    color = obj.color;
    obj.color = nullptr;
}

Bird::~Bird() {
    delete[] color;
}

 Bird & Bird::operator=(const Bird &obj) {
    if (this == &obj) {
        return *this;
    }
    Animal::operator=(obj);
    delete[] color;
    color = nullptr;

    if (obj.color != nullptr) {
        color  = new char[strlen(obj.color) + 1];
        strcpy(color, obj.color);
    }
    return *this;
}

Bird & Bird::operator=(Bird &&obj) {
    if (this == &obj) {
        return *this;
    }

    delete[] color;
    color = nullptr;

    color = obj.color;
    obj.color = nullptr;
    Animal::operator=(std::move(obj));

    return *this;
}

 const char * Bird::get_color() const {
   return color;
}

 void Bird::set_color(const char *c) {
    delete[] color;
    color = new char[strlen(c) + 1];
    strcpy(color, c);
}

void Bird::moving() const {
   std::cout << "Bird "<< name<<" is flying"<< std::endl;
}
