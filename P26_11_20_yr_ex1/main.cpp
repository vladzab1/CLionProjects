//
// Created by vladosik on 11/20/26.
//
#include <iostream>
#include "MyString.h"

// MyString createString(const char * s) {
//     return MyString(s);
// }
int main() {
    /////////////////////////////////////////
    // HOMEWORK /////////////////////////////
    /////////////////////////////////////////
    MyString s("hello");
    std::cout << s << std::endl;
    MyString s2 = s + 'w';
    std::cout << s2 << std::endl;
    s2 = s + "str";
    std::cout << s2 << std::endl;
    if (s == s2) {
        std::cout << "this string is same" << std::endl;
    } else {
        std::cout << "this string is not same" << std::endl;
    }
    if (s < s2) {
        std::cout << "s is smaller then s2" << std::endl;
    } else {
        std::cout << "s is larger then s2" << std::endl;
    }
    if (s > s2) {
        std::cout << "s is larger then s2" << std::endl;
    } else {
        std::cout << "s is smaller then s2" << std::endl;
    }





    // MyString s("hello");
    // std::cout << s << std::endl;
    // std::cin >> s;
    // std::cout << s << std::endl;
    // MyString copy;
    // copy = s;
    // copy.print();

    // MyString s("Hello");
    // // MyString copy = std::move(s);
    // MyString copy;
    // copy = std::move(s);
    // std::cout << copy << std::endl;
    // const MyString s("Hello");
    //
    // for (int i = 0; i < s.GetSize(); i++) {
    //     std::cout << s[i] << " ";
    // }
    //
    // std::cout << std::endl;




    // MyString s("hello"), s1("world");
    // s.print();
    // s1.print();
    //
    // MyString str = s + s1;
    // str.print();
    // int num = 123;
    // int &l_ref = num;
    // int &&r_ref = num+num;
    // std::cout << r_ref << std::endl;
}
