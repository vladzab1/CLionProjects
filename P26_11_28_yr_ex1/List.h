//
// Created by vladosik on 11/28/26.
//
#pragma once
#include <iostream>

#include "Node.h"

template<class T>
class List {
    Node<T> *first = nullptr;
    Node<T> *last = nullptr;
    int size = 0;
    public:
    List();
    List(const List& obj);
    List(List&& obj);
    List<T>& operator=(const List& obj);
    List<T>& operator=(List&& obj);
    void push_back(const T& val);
    void push_front(const T& val);
    void pop_front();
    void pop_back();
    void addByIndex(int index,const T& val);
    void delByIndex(int index);
    void print()const;

    ~List();
};


template<class T>
List<T>::List()=default;

template<class T>
List<T>::List(const List &obj) {
    auto cur  = obj.first;
    while (cur != nullptr) {
        push_back(cur->getData());
        cur = cur->getNext();
    }
}

template<class T>
List<T>::List(List &&obj) {
    first = obj.first;
    last = obj.last;
    size = obj.size;

    obj.first = nullptr;
    obj.last = nullptr;
    obj.size = 0;
}

template<class T>
List<T> & List<T>::operator=(const List &obj) {
    if (this == &obj) {
        return *this;
    }
    while (size != 0) {
        pop_front();
    }
    auto cur  = obj.first;
    while (cur != nullptr) {
        push_back(cur->getData());
        cur = cur->getNext();
    }

    return *this;

}

template<class T>
List<T> & List<T>::operator=(List &&obj) {
    if (this == &obj) {
        return *this;
    }
    while (size != 0) {
        pop_front();
    }
    this->first = obj.first;
    this->last = obj.last;
    this->size = obj.size;
    obj.first = nullptr;
    obj.last = nullptr;
    obj.size = 0;

    return *this;
}

template<class T>
void List<T>::push_back(const T &val) {
    Node<T> *new_node = new Node<T>(val);

   if (size == 0) {
       first = new_node;
       last =  new_node;
   } else {
       last->setNext(new_node);
       last = new_node;
   }
    size++;
}

template<class T>
void List<T>::push_front(const T &val) {
    auto tmp = new Node<T>(val);
    if (size == 0) {
        first = tmp;
        last = tmp;
    } else {
        tmp->setNext(first);
        first = tmp;
    }
    size++;
}

template<class T>
void List<T>::pop_front() {
    if (size == 0) {
        return;
    } else if (size == 1){
        auto *tmp  = first;
        delete tmp;
        first = nullptr;
        last = nullptr;
        size--;
    } else if (size > 1) {
        auto tmp = first;
        first = tmp->getNext();
        delete tmp;
        size--;
    }
}

template<class T>
void List<T>::pop_back() {
    if (size == 0) {
        return;
    } else if (size == 1) {
        delete first;
        first = nullptr;
        last = nullptr;
        size--;
    } else if (size > 1) {
        auto tmp = last;

        auto s  = first;
        while (s->getNext() != last) {
            s = s->getNext();
        }
        last = s;
        last->setNext(nullptr);
        delete tmp;
        size--;
    }
}


template<class T>
void List<T>::addByIndex(int index,const T& val) {
    if (index == 0) {
        push_front(val);
    } else if (index == size) {
        push_back(val);
    } else  if (0 < index && index < size) {
        auto tmp = new Node<T>(val);
        auto s = first;
        for (int i = 0; i < index-1; i++) {
            s = s->getNext();
        }
        tmp->setNext(s->getNext());
        s->setNext(tmp);
        size++;
    }
}

template<class T>
void List<T>::delByIndex(int index) {
    if (index == 0) {
        pop_front();
    } else if (index == size - 1) {
        pop_back();
    } else if (0 < index && index < size -1) {
        auto s  = first;
        for (int i = 0; i < index-1; i++) {
            s = s->getNext();
        }
        auto tmp = s->getNext();
        s->setNext(tmp->getNext());
        delete tmp;
        size--;
    }
}

template<class T>
void List<T>::print() const {
    for (Node<T> *p = first; p != nullptr; p = p->getNext()) {
        std::cout << p->getData() << " ";
    }
    std::cout << std::endl;
}

template<class T>
List<T>::~List() {
    while (size != 0) {
        pop_front();
    }
}