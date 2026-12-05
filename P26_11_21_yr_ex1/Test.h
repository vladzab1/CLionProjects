//
// Created by vladosik on 11/21/26.
//
#pragma once
#include <iostream>
#include <ostream>

template<typename T>
class Test {
    T data;
    public:
    Test(const T & obj);
    T getData() const;
    void setData(const T & val);
    void print () const;
    Test<T> operator+(const Test<T> & obj);

    template<typename N>
    friend std::ostream & operator<<(std::ostream & os, const Test<N> & obj);
};

template<typename T>
Test<T>::Test(const T &obj) {
    data = obj;
}

template<typename T>
T Test<T>::getData() const {
    return data;
}

template<typename T>
void Test<T>::setData(const T &val) {
    data = val;
}

template<typename T>
void Test<T>::print() const {
    std::cout << data << std::endl;
}

template<typename T>
Test<T> Test<T>::operator+(const Test<T> &obj) {
    return Test<T>(data + obj.getData());
}

template<typename T>
std::ostream & operator<<(std::ostream & os, const Test<T> & obj) {
    os << obj.data;
    return os;
}


