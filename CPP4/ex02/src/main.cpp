
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include "Brain.hpp"

int main(void)
{
    int        i = 0, nbr = 4;
    Animal*     animals[nbr];

    std::cout << "\n--->  Creation of dogs and cats\n\n";
    
    while (i < nbr)
    {
        std::cout << i << ":\n";

        if (i < nbr / 2)
            animals[i] = new Dog("Dog");
        else
            animals[i] = new Cat("Cat");
        i++;
        std::cout << "\n";
    }

    std::cout << "--->  Deletion of animals\n\n";

    for (int i = 0; i < nbr; i++)
        delete animals[i], std::cout << "\n";


    std::cout << "--->  Deep copy test\n\n";

    Dog dog1;
    Dog dog2 = dog1;
    
    std::cout << "\nModifying copy\n\n";
    dog2.getBrain()->setFirstIdeia(0, "I am a chill dog bruhhhhhhhhhh");

    std::cout << "Original\n";
    dog1.getBrain()->sayFirstIdeia();

    std::cout << "\nCopy\n";
    dog2.getBrain()->sayFirstIdeia();

    std::cout << "\n";

    std::cout << "\n--->  PROOF OF SAME BEHAVIOUR" << std::endl;
    std::cout << "\n--->  COMMENT PREVIOUS MAIN AND UNCOMMENT NEXT\n\n";

    // Animal error;

    return (0);
}
