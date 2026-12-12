//
// Created by vladosik on 12/5/26.
//
#pragma once
#include <string>

class Student {
    protected:
    int id;
    int age;
    std::string name;
    int MatchRating;
    int PhysicsRating;
    int СomputerScienceRating;
    
    public:
    Student();
    Student(int id, int age, std::string name);
    void setId(int val);
    void setAge(int val);
    void setName(std::string val);
    int getId() const;
    int getAge() const;
    std::string getName() const;
    friend std::ostream& operator<<(std::ostream& os, const Student& st);
    void setPhysicsRating(int val);
    void setMatchRating(int val);
    void setСomputerScienceRating(int val);
    int getPhysicsRating() const;
    int getMatchRating() const;
    int getСomputerScienceRating() const;
};
