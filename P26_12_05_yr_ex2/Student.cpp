//
// Created by vladosik on 12/5/26.
//

#include "Student.h"

#include <ostream>

Student::Student() {
    id = 0;
    age = 0;
    this->name = " ";
}
Student::Student(int id, int age, std::string name) {
    this->id = id;
    this->age = age;
    this->name = name;
}
void Student::setId(int val) {
    id = val;
}
void Student::setAge(int val) {
    age = val;
}
void Student::setName(std::string val) {
    name = val;
}
int Student::getId() const {
    return id;
}
int Student::getAge() const {
    return age;
}
std::string Student::getName() const {
    return name;
}

void Student::setPhysicsRating(int val) {
    PhysicsRating = val;
}

void Student::setMatchRating(int val) {
    MatchRating = val;
}

void Student::setСomputerScienceRating(int val) {
    СomputerScienceRating = val;
}

int Student::getPhysicsRating() const {
    return PhysicsRating;
}

int Student::getMatchRating() const {
    return MatchRating;
}

int Student::getСomputerScienceRating() const {
    return СomputerScienceRating;
}

std::ostream& operator<<(std::ostream& os, const Student& st) {
    os << "Student id: " << st.getId() << "Student age: " << st.getAge() << "Student name: " << st.getName() << std::endl;
    return os;
}
