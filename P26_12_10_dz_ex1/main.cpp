//
// Created by vladosik on 12/10/26.
//
#include <iostream>
#include "ForeignPassport.h"
#include "Passport.h"

int main() {
    Passport p("dima", "Koladenko", "DImovich", "13/13/2013", 'M',
        "12/03/2018", "12/03/2028", 123123456, "Zhytomyr Kola street" , "Zytomyr Dima street", "15/08/2018");
    std::cout << p << std::endl;


    std::cout << std::endl << std::endl;


    ForeignPassport fp("Jane", "Elizabeth", "Smith", "23.11.1998", 'F',
                       "05.09.2022", "05.09.2032", 739104826, "Manchester", "10 Downing Street", "07.09.2022",
                       "Japan Tourist (until 2027)");
    fp.add_visas("Canada visitor");
    fp.add_visas("Australia Visitor ");
    std::cout << fp << std::endl;
}
