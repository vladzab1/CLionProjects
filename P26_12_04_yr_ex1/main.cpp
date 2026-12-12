//
// Created by vladosik on 12/4/26.
//
#include <iostream>
#include "Node.h"
#include "List.h"

int main() {
   List<int> lst;
   lst.pushBack(12);
   lst.pushBack(11);
   lst.pushBack(6);
   lst.pushBack(3);
   lst.pushBack(456);
   lst.pushBack(512);
   lst.PushFront(1);
   lst.PushFront(666);
   lst.PushFront(65);
   lst.PushFront(13);


   lst.printForward();
   lst.printBackward();

   lst.insert(5, 111);
   lst.printForward();
   std::cout << std::endl;

   lst.erase(3);
   lst.printForward();
   std::cout << std::endl;

   lst.popBack();
   lst.popFront();
   lst.printForward();
   std::cout << std::endl;

   lst.erase(8);
   lst.printForward();
   std::cout << std::endl;

   lst.sort();
   lst.printForward();
   std::cout << std::endl;

   List<int> lst2 = lst;
   List<int> lst3 = std::move(lst2);
   lst2 = lst;
   lst3 = std::move(lst2);

   lst2.printForward();
   std::cout << std::endl;
   lst3.printForward();
}