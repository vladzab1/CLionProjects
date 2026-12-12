//
// Created by vladosik on 12/5/26.
//

#include "Point.h"

Point::Point() {

}
Point::Point(int x, int y):x(x), y(y)
{

}
int Point::getX() const {
    return x;
}
int Point::getY() const {
    return y;
}
void Point::setX(int val) {
    x = val;
}
void Point::setY(int val) {
    y = val;
}
std::ostream& operator<<(std::ostream& os, const Point& obj) {
    os << obj.getX() << " " << obj.getY();
    return os;
}