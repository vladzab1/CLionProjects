//
// Created by vladosik on 12/3/26.
//
#include <cstring>
#include  <iostream>
#include "MyStack.h"

bool checkBrackets(char * ch) {
    MyStack<char> stack(strlen(ch));
    for (int i = 0; i < strlen(ch); i++) {
        if (ch[i] == '(' || ch[i] == '[' || ch[i] == '{' || ch[i] == '<') {
            stack.push(ch[i]);
        }
        if (ch[i] == ')' || ch[i] == ']' || ch[i] == '>' || ch[i] == '}') {
            if (stack.getSize() == 0) {
                return false;
            }
            if (ch[i] == ')' && stack.peek() != '(') {
                return false;
            } if (ch[i] == ']' && stack.peek() != '[') {
                return false;
            } if (ch[i] == '}' && stack.peek() != '{') {
                return false;
            } if (ch[i] == '>' && stack.peek() != '<') {
                return false;
            }
            stack.pop();
        }
    }
    if (stack.getSize() != 0) {
        return false;
    } else {
        return true;
    }
}

int main() {
    char * tree = new char[200];

    strcpy(tree, "([{}])");
    std::cout << checkBrackets(tree) << std::endl;
    strcpy(tree, "for(int i=0;i<10;i++){for(int j=0;j<10-i;j++)cout<<\" \";for(int j=0;j<i*2+1;j++)cout<<\"*\";cout<<endl;>>");
    //:)
    std::cout << checkBrackets(tree) << std::endl;
    strcpy(tree, "([)]");
    std::cout << checkBrackets(tree) << std::endl;

    delete [] tree;
}