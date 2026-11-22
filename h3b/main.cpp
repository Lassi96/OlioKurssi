#include <iostream>
#include <memory>
#include <windows.h>
#include "animal.h"
#include "dog.h"

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);{
        std::unique_ptr<Animal> animal = std::make_unique<Animal>();
        std::unique_ptr<Animal> polyDog = std::make_unique<Dog>();
        std::unique_ptr<Dog> dog = std::make_unique<Dog>();

        animal->callOut();
        polyDog->callOut();
        dog->callOut();
        }

    std::cout << "Lohkon jälkeen main jatkuu..." << std::endl;

    return 0;
}
