//
// Created by vladosik on 12/10/26.
//
#pragma once
#include <iostream>
#include <string>

class Passport {
protected:
    std::string firstName;
    std::string middleName;
    std::string lastName;
    std::string birthDate;
    char sex = 0;
    std::string dateOfIssue;
    std::string dateOfExpiry;
    int passportId = 0;
    std::string placeOfBirth;
    std::string legalAddress;
    std::string registerDate;
    public:
    Passport();
    Passport(const std::string &firstName,
         const std::string &middleName,
         const std::string &lastName,
         const std::string &birthDate,
         char sex,
         const std::string &dateOfIssue,
         const std::string &dateOfExpiry,
         const int &passportId,
         const std::string &placeOfBirth,
         const std::string &legalAddress,
         const std::string &registerDate);

    std::string get_first_name() const;

    void set_first_name(const std::string &first_name);

    std::string get_middle_name() const;

    void set_middle_name(const std::string &middle_name);

    std::string get_last_name() const;

    void set_last_name(const std::string &last_name);

    std::string get_birth_date() const;

    void set_birth_date(const std::string &birth_date);

    char get_sex() const;

    void set_sex(char sex);

    std::string get_date_of_issue() const;

    void set_date_of_issue(const std::string &date_of_issue);

    std::string get_date_of_expiry() const;

    void set_date_of_expiry(const std::string &date_of_expiry);

    int get_passport_id() const;

    void set_passport_id(int passport_id);

    std::string get_place_of_birth() const;

    void set_place_of_birth(const std::string &place_of_birth);

    std::string get_legal_address() const;

    void set_legal_address(const std::string &legal_address);

    std::string get_register_date() const;

    void set_register_date(const std::string &register_date);

    friend std::ostream &operator<<(std::ostream &os, const Passport &passport);
};

