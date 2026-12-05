//
// Created by vladosik on 11/26/26.
//
#include <iostream>

int main () {
    // ex 1

    // std::string text = "elhlo Worhld!";
    // std::cout << text << std::endl;
    // int firstIndex = text.find('h') +1;
    // int lastIndex = text.rfind('h') -1;
    // while (firstIndex < lastIndex) {
    //     char temp = text[lastIndex];
    //     text[lastIndex] = text[firstIndex];
    //     text[firstIndex] = temp;
    //     firstIndex++;
    //     lastIndex--;
    // }
    // std::cout << text << std::endl;

    //ex 2

    // std::string text = "hanppy nenw yenar!";
    // std::cout << text << std::endl;
    //
    // for (int i = 0;i < text.length(); ++i) {
    //     if (text[i] == 'n') {
    //         for (int j = i+1;j < text.length(); ++j) {
    //             text[j-1] = text[j];
    //         }
    //         text.resize(text.length()-1);
    //         i--;
    //     }
    // }
    // std::cout << text << std::endl;

    //ex 3

    // std::string text = "hello hello hello hello!";
    // std::cout << text << std::endl;
    //
    // int find = text.find('h');
    // int rfind = text.rfind('h');
    // for (int i = 0; i < text.length(); ++i) {
    //     if (text[i] == 'h') {
    //         if (find != i and rfind != i) {
    //             text[i] = 'H';
    //         }
    //     }
    // }
    // std::cout << text << std::endl;

    //ex 4

    // std::string text = "happy new year!";
    // std::cout << text << std::endl;
    //
    // for (int i = text.length() -1;i >= 0; --i) {
    //     if (i % 3 == 0) {
    //         for (int j = i+1;j < text.length(); ++j) {
    //             text[j-1] = text[j];
    //         }
    //         text.resize(text.length()-1);
    //     }
    // }
    // std::cout << text << std::endl;


    std::string text = "Hala 1 Madrid Hala 1 Madrid";
    std::cout << text << std::endl;

    for (int i = 0; i < text.length(); ++i) {
        if (text[i] == '1') {
            text.resize(text.length() + 2);
            for (int j = text.length()-1; j > i+1; --j) {
                text[j] = text[j - 2];
            }
            text[i] = 'o';
            text[i+1] = 'n';
            text[i+2] = 'e';
            i += 2;
        }
    }
    std::cout << text << std::endl;


}
