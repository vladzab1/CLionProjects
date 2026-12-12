
//
// Created by vladosik on 12/11/26.
//
#include <iostream>
#include "Animal.h"
#include "Bird.h"
#include "Fish.h"

int main() {
    srand(time(0));
    Animal* zoo[10];

    for (int i = 0; i < 10; i++) {
        int tmp = rand() % 2;
        switch (tmp) {
            // case 0:
            //     zoo[i] = new Animal("Dima", rand() % 100);
            //     break;
            case 1:
                zoo[i] = new Bird("Kesha", rand() % 10, "Green");
            case 0:
                zoo[i] = new Fish("Nemo", rand() % 3, false);
        }
    }
    for (Animal* animal : zoo) {
        animal->moving();
    }
    for (Animal* animal : zoo) {
        delete animal;
    }

    // Animal a("Dima", 12);
    // a.moving();
    //
    // Bird b("Kesha" , 2, "orange");
    // b.moving();
    // Fish c("nemo", 1, false);
    // c.moving();
}
