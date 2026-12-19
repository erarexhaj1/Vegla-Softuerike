#include <iostream>
#include <iomanip>
#include <string>
#include <cstdlib>

using namespace std;

#include "trendy.h"

int main(){
    // START
    initializeProducts();
    displayWelcomeScreen();

    int choice = 0;
    do {
        displayMainMenu();            // Shfaq menynë kryesore
        cout << "Zgjidh opsionin: ";
        cin >> choice;

    } while (choice != 5);            // DIL

    return 0;
}