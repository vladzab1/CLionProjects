//
// Created by vladosik on 11/28/2
#pragma once

template <typename T>
class Node {
    T data;
    Node<T>* next = nullptr;
    public:
    Node(const T & val);
    T getData() const;
    void setData(const T & val);
    void setNext(Node<T>* pt);
    Node<T>* getNext() const;
};

template<typename T>
Node<T>::Node(const T &val) {
    data = val;
}

template<typename T>
T Node<T>::getData() const {
    return data;
}

template<typename T>
void Node<T>::setData(const T &val) {
    data = val;
}

template<typename T>
void Node<T>::setNext(Node<T> *pt) {
    next = pt;
}

template<typename T>
Node<T> * Node<T>::getNext() const {
    return next;
}
