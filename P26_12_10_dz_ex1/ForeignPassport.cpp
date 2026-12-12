//
// Created by vladosik on 12/10/26.
//

#include "ForeignPassport.h"

ForeignPassport::ForeignPassport() {

}
ForeignPassport::ForeignPassport(const std::string &firstName, const std::string &middleName,
    const std::string &lastName, const std::string &birthDate, char sex, const std::string &dateOfIssue,
    const std::string &dateOfExpiry, const int &passportId, const std::string &placeOfBirth,
    const std::string &legalAddress, const std::string &registerDate, const std::string &visas)
    : Passport(firstName, middleName, lastName, birthDate, sex, dateOfIssue, dateOfExpiry, passportId, placeOfBirth, legalAddress, registerDate),
      visas(visas)
{
}

std::string ForeignPassport::get_visas() const {
    return visas;
}

void ForeignPassport::add_visas(const std::string &visa) {
    if (visas.size() == 0) {
        visas = visa;
    } else {
        visas += "\n" + visa;
    }
}

std::ostream & operator<<(std::ostream &os, const ForeignPassport &passport) {
    os << "First name: " << passport.firstName << "\n"
       << "Middle name: " << passport.middleName << "\n"
       << "Last name: " << passport.lastName << "\n"
       << "Birth date: " << passport.birthDate << "\n"
       << "Sex: " << passport.sex << "\n"
       << "Date of issue: " << passport.dateOfIssue << "\n"
       << "Date of expiry: " << passport.dateOfExpiry << "\n"
       << "Passport ID: " << passport.passportId << "\n"
       << "Place of birth: " << passport.placeOfBirth << "\n"
       << "Legal address: " << passport.legalAddress << "\n"
       << "Register date: " << passport.registerDate << "\n"
       << " passport visas: " << passport.visas << "\n";
    return os;
}
