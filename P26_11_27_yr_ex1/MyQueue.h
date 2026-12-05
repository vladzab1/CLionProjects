//
// Created by vladosik on 11/27/26.
//
#pragma once

template<class T>
class MyQueue {
    T *arr = nullptr;
    int capacity = 0;
    int size = 0;
    public:
    MyQueue();
    MyQueue(int c);
    MyQueue(const MyQueue & obj);
    MyQueue(MyQueue && obj);
    ~MyQueue();
    MyQueue & operator=(const MyQueue & obj);
    MyQueue & operator=(MyQueue && obj);
    int getSize() const;
    int getCapacity() const;
    void push(const T & val);
    T pop();
    T peek() const;
};


template<class T>
MyQueue<T>::MyQueue() {
    capacity = 101;
    arr = new T[capacity];
    size = 0;
}

template<class T>
MyQueue<T>::MyQueue(int c) {
    capacity = c;
    arr = new T[capacity];
    size = 0;
}

template<class T>
MyQueue<T>::MyQueue(const MyQueue &obj) {
    capacity = obj.capacity;
    arr = new T[capacity];
    size = obj.size;
    for (int i = 0; i < obj.size; i++) {
        arr[i] = obj.arr[i];
    }
}

template<class T>
MyQueue<T>::MyQueue(MyQueue &&obj) {
    capacity = obj.capacity;
    arr= obj.arr;
    size = obj.size;

    obj.capacity = 0;
    obj.arr = nullptr;
    obj.size = 0;
}

template<class T>
MyQueue<T>::~MyQueue() {
    delete[] arr;
}

template<class T>
MyQueue<T> & MyQueue<T>::operator=(const MyQueue &obj) {
    if (this == &obj) {
        return *this;
    }
    delete[] arr;
    capacity = obj.capacity;
    arr = new T[capacity];
    size = obj.size;
    for (int i = 0; i < obj.size; i++) {
        arr[i] = obj.arr[i];
    }
    return *this;
}

template<class T>
MyQueue<T> & MyQueue<T>::operator=(MyQueue &&obj) {
    if (this == &obj) {
        return *this;
    }
    delete[] arr;
    capacity = obj.capacity;
    arr= obj.arr;
    size = obj.size;

    obj.capacity = 0;
    obj.arr = nullptr;
    obj.size = 0;

    return *this;
}

template<class T>
int MyQueue<T>::getSize() const {
    return size;
}

template<class T>
int MyQueue<T>::getCapacity() const {
    return capacity;
}

template<class T>
void MyQueue<T>::push(const T &val) {
    arr[size++] = val;
}

template<class T>
T MyQueue<T>::pop() {
    T tmp = arr[0];
    for (int i = 0; i < size-1; i++) {
        arr[i] = arr[i+1];
    }
    size--;
    return tmp;
}

template<class T>
T MyQueue<T>::peek() const {
    return arr[0];
}
