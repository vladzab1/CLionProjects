//
// Created by vladosik on 12/5/26.
//

#include "Student.h"

class Aspirant: public Student {
protected:
    std::string thesisTopic;
    std::string scientificAdvisor;
    bool isReadyForDefense;
public:
    Aspirant();
Aspirant(int id, int age, std::string name, std::string thesisTopic, std::string scientificAdvisor, bool isReadyForDefense);    void setThesisTopic(std::string val);
    void setScientificAdvisor(std::string val);
    void setIsReadyForDefense(bool val);
    std::string getThesisTopic() const;
    std::string getScientificAdvisor() const;
    bool getIsReadyForDefense() const;
    friend std::ostream& operator<<(std::ostream& os, const Aspirant& st);
};

