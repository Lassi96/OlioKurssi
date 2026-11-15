#include <iostream>
#include <vector>
#include "Car.h"

int main() {
                                                                    // vektori pinomuistiin
    std::vector<Car> carList;

                                                                    // Lisätään kolme oliota listaan
    carList.push_back(Car("Toyota", "Avensis", 2008));
    carList.push_back(Car("Volvo", "XC70", 2008));
    carList.push_back(Car("Volvo", "V70", 2014));

                                                                     // Tulostetaan listan toisen kohdan tiedot
    std::cout << "--- Toisen auton tiedot ---" << std::endl;
    carList[1].printData();
    std::cout << std::endl;

                                                                    // Tulostetaan kaikkien autojen tiedot for-silmukalla
    std::cout << "--- Kaikkien autojen tiedot ---" << std::endl;
    for (const Car& car : carList) {
        car.printData();
    }

    return 0;
}
