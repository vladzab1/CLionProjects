//
// Created by vladosik on 12/5/26.
//

#include "Aspirant.h"
#include "iostream"
Aspirant::Aspirant() {
    this->thesisTopic = " ";
    this->scientificAdvisor = " ";
    this->isReadyForDefense = false;
}

Aspirant::Aspirant(int id, int age, std::string name, std::string thesisTopic, std::string scientificAdvisor, bool isReadyForDefense)
    : Student(id, age, name) {
    this->thesisTopic = thesisTopic;
    this->scientificAdvisor = scientificAdvisor;
    this->isReadyForDefense = isReadyForDefense;
}

void Aspirant::setThesisTopic(std::string val) {
    this->thesisTopic = val;
}

void Aspirant::setScientificAdvisor(std::string val) {
    this->scientificAdvisor = val;
}

void Aspirant::setIsReadyForDefense(bool val) {
    this->isReadyForDefense = val;
}

std::string Aspirant::getThesisTopic() const {
    return thesisTopic;
}

std::string Aspirant::getScientificAdvisor() const {
    return scientificAdvisor;
}

bool Aspirant::getIsReadyForDefense() const {
    return isReadyForDefense;
}

std::ostream & operator<<(std::ostream &os, const Aspirant &st) {
    os << "Student id: " << st.id << "\n"
       << "Student age: " << st.age << "\n"
       << "Student name: " << st.name << "\n"
       << "Thesis topic: " << st.thesisTopic << "\n"
       << "Scientific advisor: " << st.scientificAdvisor << "\n"
       << "Ready for defense: " << st.isReadyForDefense << "\n";
    return os;
}
