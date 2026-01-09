

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string> 
#include <iostream>

class Contact {
private:
    std::string first_name;
    std::string last_name;
    std::string nickname;
    std::string phone_number;
    std::string darkest_secret;

public:
    Contact(void);

    void    setFirstName(std::string str);
    void    setLastName(std::string str);
    void    setNickname(std::string str);
    void    setPhoneNumber(std::string str);
    void    setDarkestSecret(std::string str);

    const std::string& getFirstName();
    const std::string& getLastName();
    const std::string& getNickname();
    const std::string& getPhoneNumber();
    const std::string& getDarkestSecret();
};

#endif