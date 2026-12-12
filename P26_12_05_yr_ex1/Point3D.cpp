//
// Created by vladosik on 12/5/26.
//

#include "Point3D.h"

Point3D::Point3D() {
    int x = 0, y = 0, z = 0;
}

Point3D::Point3D(int x, int y, int z):Point(x, y), z(z) {
    this->x = x;
    this->y = y;
    this->z = z;
}


int Point3D::getZ() const {
    return z;
}

void Point3D::setZ(int val) {
    z = val;
}

std::ostream & operator<<(std::ostream &os, const Point3D &obj) {
    os << obj.x << " " << obj.y << " " << obj.z;
    return os;
}
