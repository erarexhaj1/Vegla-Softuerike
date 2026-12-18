// ============================================================
//  TRENDY - Dyqan online i veshjeve luksoze (version konsol)
//  Skedari i përbashkët (header) - përdoret nga të 4 pjesët
// ============================================================

#ifndef TRENDY_H
#define TRENDY_H

#include <string>

using namespace std;

// ---------- Konstantet ----------

const int PRODUCT_COUNT = 7;     // numri i produkteve në dyqan
const int MAX_CART_ITEMS = 50;   // numri maksimal i rreshtave në shportë

// ---------- Strukturat ----------

struct Product {
    int id;
    string name;
    double price;
};

struct CartItem {
    string name;
    int quantity;
    double itemPrice;   // çmimi * sasia
};

// ---------- Të dhënat globale (definohen në pjesa1_produktet.cpp) ----------

extern Product products[PRODUCT_COUNT];   // katalogu i dyqanit
extern CartItem cart[MAX_CART_ITEMS];     // shporta e blerjeve
extern int cartCount;                     // sa artikuj ka shporta tani

// ---------- Deklarimet e funksioneve ----------

// Pjesa 1
int findProduct(int id);
void initializeProducts();
void displayWelcomeScreen();
void displayProducts();

// Pjesa 2
double calculateCartTotal();
void displayShoppingCart();
void displayReceipt();

// Pjesa 3
void displayMainMenu();
void addProductToCart();

// Pjesa 4
void checkout();

#endif
