//
// Created by vladosik on 12/5/26.
//

#pragma once
#include "Point.h"

class Point3D: public Point {
    int z;
    public:
    Point3D();
    Point3D(int x, int y, int z);
    ~Point3D();
    int getZ() const;
    void setZ(int val);
    friend std::ostream & operator<<(std::ostream& os, const Point3D& obj);

};
