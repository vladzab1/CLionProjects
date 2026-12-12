//
// Created by vladosik on 12/11/26.
//

#pragma once
#include "Animal.h"

class Fish: public Animal {
    bool freshwater = false;
    public:
    Fish();
    Fish(const char*n,int a, bool f);
    bool isFreshwater() const;
    void setFreshwater(bool val);
    void moving() const override;
};

