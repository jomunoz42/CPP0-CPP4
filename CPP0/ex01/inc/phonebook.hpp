

#ifndef PHONE_BOOK_HPP
# define PHONE_BOOK_HPP

#include "contact.hpp"
#include <string> 
#include <iostream>

class PhoneBook {
private:
    Contact     contact[8];
    int         index;
    int         count;

public:
    PhoneBook(void);

    std::string        addField(std::string);
    int                indexParser(std::string, int);
    void               addContact();
    void               searchContact();
};

#endif