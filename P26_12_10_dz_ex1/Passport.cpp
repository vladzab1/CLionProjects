//
// Created by vladosik on 12/10/26.
//

#include "Passport.h"

Passport::Passport() {

}

Passport::Passport(const std::string &firstName, const std::string &middleName, const std::string &lastName,
    const std::string &birthDate, char sex, const std::string &dateOfIssue, const std::string &dateOfExpiry,
    const int &passportId, const std::string &placeOfBirth, const std::string &legalAddress,
    const std::string &registerDate) {
    this->firstName = firstName;
    this->middleName = middleName;
    this->lastName = lastName;
    this->birthDate = birthDate;
    this->sex = sex;
    this->dateOfIssue = dateOfIssue;
    this->dateOfExpiry = dateOfExpiry;
    this->passportId = passportId;
    this->placeOfBirth = placeOfBirth;
    this->legalAddress = legalAddress;
    this->registerDate = registerDate;
}

std::string Passport::get_first_name() const {
    return firstName;
}

void Passport::set_first_name(const std::string &first_name) {
    firstName = first_name;
}

std::string Passport::get_middle_name() const {
    return middleName;
}

void Passport::set_middle_name(const std::string &middle_name) {
    middleName = middle_name;
}

std::string Passport::get_last_name() const {
    return lastName;
}

void Passport::set_last_name(const std::string &last_name) {
    lastName = last_name;
}

std::string Passport::get_birth_date() const {
    return birthDate;
}

void Passport::set_birth_date(const std::string &birth_date) {
    birthDate = birth_date;
}

char Passport::get_sex() const {
    return sex;
}

void Passport::set_sex(char sex) {
    this->sex = sex;
}

std::string Passport::get_date_of_issue() const {
    return dateOfIssue;
}

void Passport::set_date_of_issue(const std::string &date_of_issue) {
    dateOfIssue = date_of_issue;
}

std::string Passport::get_date_of_expiry() const {
    return dateOfExpiry;
}

void Passport::set_date_of_expiry(const std::string &date_of_expiry) {
    dateOfExpiry = date_of_expiry;
}

int Passport::get_passport_id() const {
    return passportId;
}

void Passport::set_passport_id(int passport_id) {
    passportId = passport_id;
}

std::string Passport::get_place_of_birth() const {
    return placeOfBirth;
}

void Passport::set_place_of_birth(const std::string &place_of_birth) {
    placeOfBirth = place_of_birth;
}

std::string Passport::get_legal_address() const {
    return legalAddress;
}

void Passport::set_legal_address(const std::string &legal_address) {
    legalAddress = legal_address;
}

std::string Passport::get_register_date() const {
    return registerDate;
}

void Passport::set_register_date(const std::string &register_date) {
    registerDate = register_date;
}

std::ostream & operator<<(std::ostream &os, const Passport &passport) {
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
       << "Register date: " << passport.registerDate;
    return os;
}
