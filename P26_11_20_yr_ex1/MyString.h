//
// Created by vladosik on 11/20/26.
//
#pragma once
#include <iosfwd>

class MyString {
    char * str;
    int capacity;
    public:
    MyString();
    MyString(int val);
    MyString(const char * val);
    MyString(const MyString & obj);
    MyString(MyString && obj);
    ~MyString();
    void input();
    void print() const;
    int GetSize() const;
    int getCapacity() const;
    char & operator[](int pos);
    char operator[](int pos) const;
    MyString  operator+(const MyString & obj) const;
    MyString & operator=(const MyString & obj);
    MyString & operator=(MyString && obj);
    friend std::ostream & operator<<(std::ostream & os,const MyString & obj);
    friend std::istream & operator>>(std::istream & is,MyString & obj);


    /////////////////////////////////////////
    // HOMEWORK /////////////////////////////
    /////////////////////////////////////////

    MyString operator+(char obj) const;
    MyString operator+(const char * Str) const;
    bool operator==(const MyString & obj) const;
    bool operator>(const MyString & obj) const;
    bool operator<(const MyString & obj) const;


};



