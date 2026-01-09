
#include "contact.hpp"
#include "phonebook.hpp"
#include <iostream>
#include <string>
#include <stdlib.h>

int    main(void)
{
    PhoneBook   phbook;
    std::string input;

    while (1)
    {
        std::cout << "Enter command: ";
        if (!std::getline(std::cin, input))
        {
            std::cout << std::endl;
            break ;
        }
        if (input == "SEARCH")
            phbook.searchContact();
        else if (input == "ADD")
            phbook.addContact();
        else if (input == "EXIT")
            exit(EXIT_SUCCESS);
    }
    return (0);
}