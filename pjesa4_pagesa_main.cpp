// ============================================================
//  PJESA 4 - Pagesa dhe programi kryesor
//  Përmban: pagesën / checkout (Opsioni 4) dhe funksionin main()
// ============================================================

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include "trendy.h"

using namespace std;

// Opsioni 4: Pagesa (Checkout)
void checkout() {
    // A është shporta bosh?
    if (cartCount == 0) {
        cout << "\nShporta juaj është e zbrazët. Shtoni produkte para pagesës.\n";
        return;  } // Shfaq mesazhin e shportës së zbrazët -> kthehu te menyja

    // Shfaq totalin përfundimtar
    cout << "\nTotali përfundimtar: $" << fixed << setprecision(2)
         << calculateCartTotal() << "\n";

    // Konfirmo blerjen
    char answer;
    cout << "Konfirmo blerjen? (y/n): ";
    cin >> answer;

    if (answer != 'y' && answer != 'Y') {
        cout << "Blerja u anulua. Shporta juaj u ruajt.\n";
        return;
    }

    displayReceipt();   // Shfaq faturën e blerjes
    cartCount = 0;      // Zbraz shportën
}