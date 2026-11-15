#include <iostream>
#include <memory>
#include "Car.h"
#include "Rectangle.h"
#include "Student.h"

int main() {
                                                    //Car: pinomuistiin
    std::cout << "--- CAR ---" << std::endl;
    Car myCar;
    myCar.setBrand("Volvo");
    myCar.setModel("XC70");
    myCar.setYearModel(2008);
    myCar.printData();
    std::cout << std::endl;

                                                    //Rectangle: kekomuistiin
    std::cout << "--- RECTANGLE ---" << std::endl;
    Rectangle* myRectangle = new Rectangle();
    myRectangle->setWidth(5.5);
    myRectangle->setHeight(3.0);

    std::cout << "Pinta-ala: " << myRectangle->getArea() << std::endl;
    std::cout << "Ympyrysmitta: " << myRectangle->getCircum() << std::endl;

                                                    // poista olio kekomuistista
    delete myRectangle;
    myRectangle = nullptr;
    std::cout << std::endl;

                                                    //Student: Luodaan smart pointerilla
    std::cout << "--- STUDENT ---" << std::endl;
    std::unique_ptr<Student> myStudent = std::make_unique<Student>();
    myStudent->setName("Matti Meikalainen");
    myStudent->setStudentNumber(12345);
    myStudent->setAverage(4.25);

    std::cout << "Nimi: " << myStudent->getName() << std::endl;
    std::cout << "Opiskelijanumero: " << myStudent->getStudentNumber() << std::endl;
    std::cout << "Keskiarvo: " << myStudent->getAverage() << std::endl;

    return 0;
}
