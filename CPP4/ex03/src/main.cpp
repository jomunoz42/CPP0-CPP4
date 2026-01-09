
#include "AMateria.hpp"
#include "Cure.hpp"
#include "Ice.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"

int main()
{
    // std::cout << "--->   Subject tests" << std::endl;

    // IMateriaSource* src = new MateriaSource();
    // src->learnMateria(new Ice());
    // src->learnMateria(new Cure());

    // ICharacter* me = new Character("me");

    // AMateria* tmp;
    // tmp = src->createMateria("ice");
    // me->equip(tmp);
    // tmp = src->createMateria("cure");
    // me->equip(tmp);

    // ICharacter* bob = new Character("bob");

    // std::cout << std::endl;

    // me->use(0, *bob);
    // me->use(1, *bob);
    
    // std::cout << std::endl;

    // delete bob;
    // delete me;
    // delete src;

    // std::cout << "--->   My tests" << std::endl;

    IMateriaSource* src = new MateriaSource();
    IMateriaSource* src2 = new MateriaSource();
    src->learnMateria(new Ice());
    src->learnMateria(new Ice());
    src->learnMateria(new Ice());
    src->learnMateria(new Ice());
    std::cout << "\nProof of no leaks in trying to learn a fifth Materia\n\n";
    src->learnMateria(new Ice());

    ICharacter* Eusebio = new Character("Eusebio");
    ICharacter* cpp4 = new Character("CPP4");

    std::cout << "\nProof of Materia not found\n\n";
    Eusebio->equip(src->createMateria("cure"));

    Eusebio->equip(src->createMateria("ice"));
    Eusebio->equip(src->createMateria("ice"));
    Eusebio->equip(src->createMateria("ice"));
    Eusebio->equip(src->createMateria("ice"));

    Eusebio->use(0, *cpp4);
    Eusebio->use(1, *cpp4);
    Eusebio->use(2, *cpp4);
    Eusebio->use(3, *cpp4);

    Eusebio->unequip(1);
    Eusebio->unequip(3);

    src2->learnMateria(new Cure());

    Eusebio->equip(src2->createMateria("cure"));
    Eusebio->equip(src2->createMateria("cure"));

    Eusebio->use(0, *cpp4);
    Eusebio->use(1, *cpp4);
    Eusebio->use(2, *cpp4);
    Eusebio->use(3, *cpp4);

    std::cout << "\n----->   Proof of deep copy\n\n";

    // ICharacter* copy = new Character("copy");
    // *static_cast<Character*>(copy) = *static_cast<Character*>(Eusebio);

    std::cout << "\nDeep copy attacks (same as original):\n";
    copy->use(0, *Eusebio);
    copy->use(2, *Eusebio);

    Eusebio->unequip(0);

    std::cout << "\nAfter unequipping original slot 0:\n"
              << "\nOriginal:\n";

    Eusebio->use(0, *cpp4);

    std::cout << "\nCopy:\n";
    copy->use(0, *Eusebio);

    std::cout << std::endl;

    delete src;
    delete src2;
    delete Eusebio;
    delete cpp4;


    delete copy;

    return 0;
}







// 1️⃣ Understand interfaces in C++

// (even though C++ doesn’t have a keyword for them)

// 2️⃣ Understand polymorphism

// calling the right function through a base pointer

// 3️⃣ Understand ownership and lifetime

// who allocates, who deletes, and when

// 4️⃣ Understand deep copy vs shallow copy
// 5️⃣ Learn architectural discipline

// headers vs cpp, contracts vs implementations