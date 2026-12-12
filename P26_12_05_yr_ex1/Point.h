//
// Created by vladosik on 12/5/26.
//
#pragma once
#include <iostream>

class Point {
protected:
   int x =0;
   int y = 0;
public:
   Point();
   Point(int x, int y);
   int getX() const;
   int getY() const;
   void setX(int val);
   void setY(int val);
   friend std::ostream& operator<<(std::ostream& os, const Point& obj);
};

