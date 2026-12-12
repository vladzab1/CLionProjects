//
// Created by vladosik on 12/10/26.
//

#pragma once
#include "Passport.h"

class ForeignPassport: public Passport{
protected:
    std::string visas;
    public:
    ForeignPassport();
    ForeignPassport(const std::string &firstName,
         const std::string &middleName,
         const std::string &lastName,
         const std::string &birthDate,
         char sex,
         const std::string &dateOfIssue,
         const std::string &dateOfExpiry,
         const int &passportId,
         const std::string &placeOfBirth,
         const std::string &legalAddress,
         const std::string &registerDate,
         const std::string & visas);

    std::string get_visas() const;
    void add_visas(const std::string &visa);
    friend std::ostream &operator<<(std::ostream &os, const ForeignPassport &passport);
};

