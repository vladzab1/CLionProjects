//
// Created by vladosik on 12/11/26.
//


#include "Animal.h"

class Bird: public Animal {
protected:
    char * color = nullptr;
    public:
    Bird();
    Bird(const char * n, int a, const char * c);
    Bird(const Bird & obj);
    Bird(Bird &&obj);
    ~Bird() override;

    Bird & operator=(const Bird & obj);
    Bird & operator=(Bird && obj);
    const char * get_color() const;
    void set_color(const char * c);
    void moving() const override;
};


