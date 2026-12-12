#pragma once
#include "Node.h"
#include <iostream>

template<class T>
class List
{
    Node<T> *first = nullptr;
    Node<T> *last = nullptr;
    int size = 0;

public:
    List();
    List(const List<T> &obj);
    List(List<T> &&obj);
    List<T> &operator=(const List<T> &obj);
    List<T> &operator=(List<T> &&obj);
    ~List();
    void PushFront(const T &val);
    void pushBack(const T &val);
    void insert(int pos, const T &val);
    void printForward() const;
    void printBackward() const;
    void popBack();
    void popFront();
    void erase(int pos);
    void sort();
};

template<class T>
void List<T>::popBack()
{
    if (size == 0)
        return;

    if (size == 1)
    {
        delete first;
        first = last = nullptr;
        size = 0;
        return;
    }
    last = last->getPrev();
    delete last->getNext();
    last->setNext(nullptr);
    size--;
}

template<class T>
void List<T>::popFront()
{
    if (size == 0)
        return;

    if (size == 1)
    {
        delete first;
        first = last = nullptr;
        size = 0;
        return;
    }
    first = first->getNext();
    delete first->getPrev();
    first->setPrev(nullptr);
    size--;
}

template<class T>
void List<T>::erase(int pos)
{
    if(pos < 0 || pos >= size)
        return;

    if(pos == 0)
    {
        popFront();
        return;
    }
    if(pos == size -1)
    {
        popBack();
        return;
    }

    auto cur = first;
    for (int i = 0; i < pos; ++i)
    {
        cur = cur->getNext();
    }
    cur->getPrev()->setNext(cur->getNext());
    cur->getNext()->setPrev(cur->getPrev());
    delete cur;
    size--;
}

template<class T>
void List<T>::printBackward() const
{
    auto cur = last;
    while (cur != nullptr)
    {
        std::cout << cur->getData() << " ";
        cur = cur->getPrev();
    }
    std::cout << std::endl;
}

template<class T>
void List<T>::printForward() const
{
    auto cur = first;
    while (cur != nullptr)
    {
        std::cout << cur->getData() << " ";
        cur = cur->getNext();
    }
    std::cout << std::endl;
}

template<class T>
List<T>::List() {}

template<class T>
void List<T>::pushBack(const T &val)
{
    auto tmp = new Node<T>(val);
    if (size == 0)
        first = last = tmp;
    else
    {
        last->setNext(tmp);
        tmp->setPrev(last);
        last = tmp;
    }
    size++;
}
template<class T>
List<T>::List(const List<T> &obj)
{
    auto cur = obj.first;
    while (cur != nullptr) {
        pushBack(cur->getData());
        cur = cur->getNext();
    }
}

template<class T>
List<T>::List(List<T> &&obj)
{
    first = obj.first;
    last = obj.last;
    size = obj.size;

    obj.first = nullptr;
    obj.last = nullptr;
    obj.size = 0;
}

template<class T>
List<T> &List<T>::operator=(const List<T> &obj)
{
    if (this == &obj) {
        return *this;
    }

    while (size > 0 ) {
        popBack();
    }

    auto cur = obj.first;
    while (cur != nullptr) {
        pushBack(cur->getData());
        cur = cur->getNext();
    }
    return *this;
}

template<class T>
List<T> &List<T>::operator=(List<T> &&obj)
{
    if (this == &obj) {
        return *this;
    }
    while (size > 0 ) {
        popBack();
    }
    first = obj.first;
    last = obj.last;
    size = obj.size;

    obj.first = nullptr;
    obj.last = nullptr;
    obj.size = 0;

    return *this;
}

template<class T>
List<T>::~List()
{
    while (size > 0 ) {
        popBack();
    }
}

template<class T>
void List<T>::PushFront(const T &val)
{
    auto tmp = new Node<T>(val);
    if (size == 0)
        first = last = tmp;
    else
    {
        first->setPrev(tmp);
        tmp->setNext(first);
        first = tmp;
    }
    size++;
}

template<class T>
void List<T>::insert(int pos, const T &val)
{
    if (pos < 0 || pos > size) {
        return;
    }
    if (pos == 0) {
        PushFront(val);
        return;
    } else if (pos == size) {
        pushBack(val);
        return;
    }
    auto temp = new Node<T>(val);
    auto cur = first;
    for (int i = 0; i < pos; ++i)
    {
        cur = cur->getNext();
    }
    temp->setPrev(cur->getPrev());
    temp->setNext(cur);
    cur->getPrev()->setNext(temp);
    cur->setPrev(temp);

    size++;
}

template<class T>
void List<T>::sort()
{
   if (size < 2) {
       return;
   }
    bool swapped = true;
    while (swapped) {
        swapped = false;
        auto cur = first;
        while (cur->getNext() != nullptr) {
            if (cur->getData() > cur->getNext()->getData()) {
                auto tmp = cur->getNext()->getData();
                cur->getNext()->setData(cur->getData());
                cur->setData(tmp);
                swapped = true;
            }
            cur = cur->getNext();
        }
    }
}