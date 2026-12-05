//
// Created by vladosik on 11/20/26.
//

#include "MyString.h"
#include <cstring>
#include <iostream>
#include <ostream>
#include <iostream>



MyString::MyString() {
    capacity = 80;
    str = new char[capacity]{};

}

MyString::MyString(int val) {
    capacity = val;
    str = new char[capacity]{};
}

MyString::MyString(const char *val) {
   capacity = strlen(val)+1;
    str = new char[capacity]{};
    strcpy(str, val);
}

MyString::MyString(const MyString &obj) {
    capacity = obj.capacity;
    str = new char[capacity]{};
    strcpy(str, obj.str);

}

MyString::MyString(MyString &&obj) {
    std::cout << "MyString(MyString &&)" << std::endl;
    capacity = obj.capacity;
    str = obj.str;
    obj.str = nullptr;
}

MyString::~MyString() {
    delete[] str;
}

void MyString::input() {
    char buf[400]{};
    std::cin.getline(buf, 400);

    int size = strlen(buf);
    if (size < capacity) {
        strcpy(str, buf);
        return;
    }
        delete[] str;
        capacity = size + 1;
        str = new char[capacity]{};
        strcpy(str, buf);
}

void MyString::print() const {
    std::cout << str << std::endl;

}

int MyString::GetSize() const {
    return strlen(str);
}

int MyString::getCapacity() const {
    return capacity;
}

char & MyString::operator[](int pos) {
    return str[pos];
}

char MyString::operator[](int pos) const {
    return str[pos];
}

MyString MyString::operator+(const MyString &obj) const{
    int cap = capacity + obj.capacity + 1;

    MyString str1(cap);

    strcat(str1.str, str);
    strcat(str1.str, obj.str);

    return str1;
}

MyString & MyString::operator=(const MyString &obj) {
    if (this == &obj) {return *this;}
    delete [] str;

    capacity = obj.capacity;
    str = new char[capacity]{};
    strcpy(str, obj.str);

    return *this;
}

MyString & MyString::operator=(MyString &&obj) {
    if (this == &obj) {return *this;}
    delete[] str;

    capacity = obj.capacity;
    str = obj.str;
    obj.str = nullptr;

    return *this;
}

std::ostream & operator<<(std::ostream &os,const MyString &obj) {
    os<<obj.str;
    return os;
}

std::istream & operator>>(std::istream &is, MyString &obj) {
    char buf[1000]{};
    std::cin.getline(buf, 1000);

    int size = strlen(buf);
    if (size < obj.capacity) {
        strcpy(obj.str, buf);
        return is;
    }
    delete[] obj.str;
    obj.capacity = size + 1;
    obj.str = new char[obj.capacity]{};
    strcpy(obj.str, buf);
    return is;
}

/////////////////////////////////////////
// HOMEWORK /////////////////////////////
/////////////////////////////////////////

MyString MyString::operator+(char obj) const {
    int cap = strlen(str) + 2;

    MyString str1(cap);

    strcat(str1.str, str);
    str1[strlen(str)] = obj;
    str1[strlen(str)+1] = '\0';

    return str1;
}

MyString MyString::operator+(const char *Str) const {
    int cap = capacity + strlen(Str) + 1;

    MyString str1(cap);

    strcat(str1.str, str);
    strcat(str1.str, Str);

    return str1;
}

bool MyString::operator==(const MyString &obj) const {
    if (strcmp(str, obj.str) == 0) {
        return true;
    }
    return false;
}

bool MyString::operator>(const MyString &obj) const {
    if (strcmp(str, obj.str) > 0) {
        return true;
    }
    return false;
}

bool MyString::operator<(const MyString &obj) const {
    if (strcmp(str, obj.str) < 0) {
        return true;
    }
    return false;
}
