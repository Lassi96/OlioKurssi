#include "chef.h"
#include "italianchef.h"
#include <iostream>
using namespace std;

int main() {
    Chef chef("Gordon Ramsay");
    chef.makeSalad();
    chef.makeSoup();

    ItalianChef italianChef("Anthony Bourdain");
    italianChef.makeSalad();
    italianChef.makeSoup();
    italianChef.makePasta();
    cout << "Name of the Italian Chef is " << italianChef.getName() << endl;

    return 0;
}
