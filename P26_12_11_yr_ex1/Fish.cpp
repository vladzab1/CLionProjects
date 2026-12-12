//
// Created by vladosik on 12/11/26.
//

#include "Fish.h"

Fish::Fish() {

}

Fish::Fish(const char *n, int a, bool f):Animal(n, a) {
    freshwater = f;
}

bool Fish::isFreshwater() const {
    return freshwater;
}

void Fish::setFreshwater(bool val) {
    freshwater = val;
}

void Fish::moving() const {
    std::cout << "Fish " <<name <<" is swimming"<< std::endl;
}
