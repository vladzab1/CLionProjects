//
// Created by vladosik on 12/4/26.
//

#pragma once


template<typename T>
class Node {
    T data;
    Node<T> *next = nullptr;
    Node<T> *prev = nullptr;
    public:
    Node<T>(const T &val);
    T getData() const;
    void setData(const T &val);
    Node<T> *getNext() const;
    Node<T> *getPrev() const;
    void setNext(Node<T> *val);
    void setPrev(Node<T> *val);
};


template<typename T>
Node<T>::Node(const T &val) : data(val) {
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
Node<T> *Node<T>::getNext() const {
    return next;
}

template<typename T>
Node<T> *Node<T>::getPrev() const {
    return prev;
}

template<typename T>
void Node<T>::setNext(Node<T> *val) {
    next = val;
}

template<typename T>
void Node<T>::setPrev(Node<T> *val) {
    prev = val;
}
