//
// Created by vladosik on 11/27/26.
//
#include <iostream>
#include "MyStack.h"
#include "MyQueue.h"

int main() {
   MyQueue<int> q;

   q.push(1);
   q.push(2);
   q.push(3);

   std::cout << q.pop() << std::endl;
   std::cout << q.peek() << std::endl;
   std::cout << q.getSize() << std::endl;


   // MyStack<int> stack;
   // stack.push(1);
   // stack.push(2);
   // stack.push(3);
   // stack.push(4);
   // stack.push(5);
   // stack.push(6);
   //
   // std::cout << stack.pop() << std::endl;
   // std::cout << stack.peek() << std::endl;

}