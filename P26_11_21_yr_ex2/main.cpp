//
// Created by vladosik on 11/21/26.
//
#include <iostream>
#include <string>

int main () {
    // std::string s = "Hello World";
    // s.reserve(100);
    // std::cout << s.size() << " " << s.capacity() << std::endl;
    // s.insert(11, "!");
    // s.erase(3, 1);
    // s.shrink_to_fit();
    // std::cout << s << std::endl;
    // s.replace(3, 1, " some text ");
    // std::cout << s << std::endl;
    // for (int i = 0; i < s.size(); ++i) {
    //     std::cout << s[i] << " ";
    // }
    // std::string s = "Hello World! And some text? Also some text! And end...";
    // int counter = 0;
    //
    // for (int i = 0; i < s.length(); i++) {
    //     if (s[i] == '.') {
    //         if (i + 2 < s.size() and s[i + 1] == '.' and s[i + 2] == '.') {
    //             counter++;
    //             i += 2;
    //         } else {
    //             counter++;
    //         }
    //     }
    //     if (s[i] == '!' or s[i] == '?') {
    //         counter++;
    //     }
    // }
    // std::cout << counter << std::endl;

    std::string text;
    std::cout << "Enter a text: ";
    std::cin >> text;

    std::string buf = text;
    std::string buf1;
    for (int i = text.size(); i >= 0; i--) {
        buf1 = text[i];
    }
    std::cout << buf << std::endl;
    std::cout << buf1 << std::endl;

}