
#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

int main()
{
    const Animal* meta = new Animal();
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << "\n";

    std::cout << "Supposed to be Dog    --- >   " << j->getType() << std::endl;
    std::cout << "Supposed to be Cat    --- >   " << i->getType() << std::endl;
    std::cout << "Supposed to be empty  --- >   " << meta->getType() << std::endl;

    std::cout << "\n";
    
    j->makeSound();
    i->makeSound();
    meta->makeSound();

    std::cout << "\n";
    
    delete meta;
    delete j;
    delete i;

    std::cout << "__________________________________________________\n\n";

    const WrongAnimal* w_animal = new WrongAnimal();
    const WrongAnimal* w_cat = new WrongCat();

    std::cout << "\n";

    std::cout << "Supposed to be WrongAnimal  --- >   " << w_animal->getType() << std::endl;
    std::cout << "Supposed to be WrongCat     --- >   " << w_cat->getType() << std::endl;

    std::cout << "\n";
    
    w_animal->makeSound();
    w_cat->makeSound();

    std::cout << "\n";

    delete w_animal;
    delete w_cat;

    std::cout << "\n";

    return (0);
}
