//
// Created by vladosik on 11/28/26.
//
#include "List.h"

int main() {
    List<int> list1;
    list1.push_back(10);
    list1.push_back(20);
    list1.push_front(5);
    list1.print();

    list1.addByIndex(0, 1);
    list1.addByIndex(2, 7);
    list1.addByIndex(5, 30);
    list1.print();

    list1.pop_front();
    list1.pop_back();
    list1.delByIndex(1);
    list1.print();

    List<int> list2(list1);
    List<int> list3;
    list3.push_back(999);
    list3 = list1;
    list3 = list3;
    list2.print();
    list3.print();
}