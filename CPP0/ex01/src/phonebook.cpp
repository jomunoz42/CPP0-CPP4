

#include "phonebook.hpp"
#include <iostream>
#include <iomanip>
#include <cstdlib>

PhoneBook::PhoneBook(void) : index(0), count(0) {}

std::string PhoneBook::addField(std::string field)
{
    std::string input;

    std::cout << field;
    if (!std::getline(std::cin, input))
    {
        std::cout << std::endl;
        exit(0);
    }
    while(input.empty())
    {
        std::cout << "Invalid input. Try again: ";
        if (!std::getline(std::cin, input))
        {
            std::cout << std::endl;
            exit(0);
        }
    }
    return (input);
}

void PhoneBook::addContact()
{
    contact[index].setFirstName(addField("First Name: "));
    contact[index].setLastName(addField("Last Name: "));
    contact[index].setNickname(addField("Nickname: "));
    contact[index].setPhoneNumber(addField("Phone Number: "));   
    contact[index].setDarkestSecret(addField("Darkest Secret: "));

    if (count < 8)
        count++;
    if (index == 7)
        index = 0;
    else
        index++;
}

int PhoneBook::indexParser(std::string input, int i)
{
    std::cout << "Insert index: ";
    if (!std::getline(std::cin, input))
    {
        std::cout << std::endl;
        exit(0);
    }
    i = std::atoi(input.c_str());
    if (input.empty() || !isdigit(input[0]) || i < 0 || i >= count)
    {
        std::cout << "\nInvalid input, try again\n" << std::endl;
        return (-1);
    }
    return (i);
}

void  PhoneBook::searchContact()
{
    std::string input, first_name, last_name, nickname;
    int         i = 0;

    if (count == 0)
    {
        std::cout << "\nNo saved contacts\n" << std::endl;
        return ;
    }
    else
        std::cout << "\n|     index|first name| last name|  nickname|" << std::endl;
    while(i < count)
    {
        first_name = contact[i].getFirstName().substr(0, 10);
        last_name = contact[i].getLastName().substr(0, 10);
        nickname = contact[i].getNickname().substr(0, 10);
        if (first_name.size() > 9)
            first_name.at(9) = '.';
        if (last_name.size() > 9)
            last_name.at(9) = '.';
        if (nickname.size() > 9)
            nickname.at(9) = '.';
        std::cout << '|' << std::right << std::setfill(' ') << std::setw(10) << i  << '|';
        std::cout << std::right << std::setfill(' ') << std::setw(10) << first_name << '|';
        std::cout << std::right << std::setfill(' ') << std::setw(10) << last_name << '|';
        std::cout << std::right << std::setfill(' ') << std::setw(10) << nickname << "|\n";
        i++;
    }
    std::cout << std::endl;
    i = indexParser(input, i);
    while (i == -1)
        i = indexParser(input, i);
    std::cout << "First Name: " << contact[i].getFirstName() << std::endl;
    std::cout << "Last Name: " << contact[i].getLastName() << std::endl;
    std::cout << "Nickname: " << contact[i].getNickname() << std::endl;
    std::cout << "Phone Number: " << contact[i].getPhoneNumber() << std::endl;
    std::cout << "Darkest Secret: " << contact[i].getDarkestSecret() << std::endl;
}
