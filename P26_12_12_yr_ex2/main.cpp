//
// Created by vladosik on 12/12/26.
//
#include <iostream>
#include <stdexcept>

int main() {
    // try , throw, catch

    // int a, b;
    // std::cout << "Enter two numbers: ";
    // std::cin >> a >> b;
    // try {
    //     if (b == 0) throw std::invalid_argument("The number is zero.");
    //     int result = a / b;
    //     std::cout << result << std::endl;
    // } catch (const std::invalid_argument& ex) {
    //     std::cerr << ex.what() << std::endl;
    // }
    // catch (...) {
    //     std::cout << "Error" << std::endl;
    // }

    std::string s = "hello world";
    std::cout << s[25] << std::endl;
}