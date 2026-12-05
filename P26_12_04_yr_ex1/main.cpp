//
// Created by vladosik on 12/4/26.
//
#include <iostream>
#include "Node.h"
#include "List.h"

int main() {
   List<int> lst;
   lst.pushBack(12);
   lst.pushBack(13);
   lst.pushBack(14);
   lst.pushBack(15);
   lst.pushBack(16);
   lst.pushBack(17);


   lst.printForward();

   std::cout << std::endl;
   lst.erase(3);

   lst.printForward();
}