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
   
    if (cartCount == 0) {
        cout << "\nShporta juaj është e zbrazët. Shtoni produkte para pagesës.\n";
        return; 
    }  

    cout << "\nTotali përfundimtar: $" << fixed << setprecision(2)
         << calculateCartTotal() << "\n";
}