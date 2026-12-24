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

        switch (choice) {
            case 1:
                system("cls");
                displayProducts();
                break;
            case 2:
                system("cls");
                displayProducts();
                addProductToCart();
                break;
            case 3:
                system("cls");
                displayShoppingCart();
                break;
            case 4:
                system("cls");
                checkout();
                break;
            case 5:
                cout << "\nFaleminderit qe vizituat Trendy. Mirupafshim!\n";
                break;
            default:
                cout << "Opsion i pavlefshem. Zgjidh 1-5.\n";
        }
    } while (choice != 5);            // DIL
    return 0;
}
