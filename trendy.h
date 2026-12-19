// ============================================================
//  TRENDY - Dyqan online i veshjeve luksoze (version konsol)
//  Skedari i përbashkët (header) - përdoret nga të 4 pjesët
// ============================================================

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

// ---------- Të dhënat globale ----------
// Bashke si import ne main

Product products[PRODUCT_COUNT];   // katalogu i dyqanit
CartItem cart[MAX_CART_ITEMS];     // shporta e blerjeve
int cartCount;                     // sa artikuj ka shporta tani

// ---------- Deklarimet e funksioneve ----------

// Pjesa 1
int findProduct(int id)
{
    for (int i = 0; i < PRODUCT_COUNT; i++)
    {
        if (products[i].id == id)
        {
            return i;
        }
    }
    return -1;
}

// TO DO: Duhet me i rregullu emrat e produkteve, njejte si ne app FIGMA
void initializeProducts()
{
    products[0] = {1, "Silk Evening Gown",   1250.00};
    products[1] = {2, "Cashmere Overcoat",   1890.00};
    products[2] = {3, "Italian Wool Suit",   2200.00};
    products[3] = {4, "Leather Handbag",      980.00};
    products[4] = {5, "Designer Silk Scarf",  240.00};
    products[5] = {6, "Tailored Linen Shirt", 320.00};
    products[6] = {7, "Suede Ankle Boots",    760.00};
}

// Logoja, u mundova me imitu appin, duhet me i kqyr hapsirat a jane ok ne dalje
void displayWelcomeScreen()
{
    cout << "==========================================\n";
    cout << "          WELCOME TO TRENDY\n";
    cout << "          Wear the standard.\n";
    cout << "==========================================\n";
}
void displayProducts()
{
    cout << "\n--------------- PRODUKTET ---------------\n";
    cout << left << setw(5) << "ID" << setw(28) << "Emri" << "Çmimi\n";
    cout << fixed << setprecision(2);
    for (int i = 0; i < PRODUCT_COUNT; i++)
    {
        cout << left << setw(5) << products[i].id
             << setw(28) << products[i].name
             << "$" << products[i].price << "\n";
    }
}


// Pjesa 2
double calculateCartTotal()
{
    double total = 0;
    for (int i = 0; i < cartCount; i++)
    {
        total = total + cart[i].itemPrice;
    }
    return total;
}

void displayShoppingCart()
{
    cout << "\n------------ SHPORTA E BLERJEVE ------------\n";

    if (cartCount == 0)
    {
        cout << "Shporta juaj është e zbrazët.\n";
        return;
    }

    cout << fixed << setprecision(2);
    for (int i = 0; i < cartCount; i++)
    {
        cout << left << setw(28) << cart[i].name
             << "x" << setw(4) << cart[i].quantity
             << "$" << cart[i].itemPrice << "\n";
    }

    cout << "--------------------------------------------\n";
    cout << "Çmimi total: $" << calculateCartTotal() << "\n";
}
void displayReceipt()
{
    cout << "\n=========== FATURA E TRENDY ===========\n";

    cout << fixed << setprecision(2);
    for (int i = 0; i < cartCount; i++)
    {
        cout << left << setw(28) << cart[i].name
             << "x" << setw(4) << cart[i].quantity
             << "$" << cart[i].itemPrice << "\n";
    }

    cout << "--------------------------------------------\n";
    cout << "TOTALI I PAGUAR: $" << calculateCartTotal() << "\n";
    cout << "Faleminderit që blini në Trendy!\n";
    cout << "============================================\n";
}

// Pjesa 3
void displayMainMenu() {
    cout << "\n------------- MENYJA KRYESORE -------------\n";
    cout << "1. Shfaq produktet\n";
    cout << "2. Shto produkt në shportë\n";
    cout << "3. Shfaq shportën e blerjeve\n";
    cout << "4. Pagesa (Checkout)\n";
    cout << "5. Dil\n";
    cout << "-------------------------------------------\n";
};
void addProductToCart() {
    if (cartCount >= MAX_CART_ITEMS) {
        cout << "\nShporta juaj është plot.\n";
        return;
    }

    // Fut ID-në e produktit
    int id;
    cout << "\nFut ID-në e produktit: ";
    cin >> id;

    int position = findProduct(id);
    if (position == -1) {
        cout << "Produkti nuk u gjet.\n";
        return;
    }

    // Fut sasinë
    int quantity;
    cout << "Fut sasinë: ";
    cin >> quantity;

    if (quantity <= 0) {
        cout << "Sasia duhet të jetë së paku 1.\n";
        return;
    }

    // Llogarit çmimin e artikullit
    double itemPrice = products[position].price * quantity;

    // Shto artikullin në shportë
    cart[cartCount].name = products[position].name;
    cart[cartCount].quantity = quantity;
    cart[cartCount].itemPrice = itemPrice;
    cartCount = cartCount + 1;

    cout << quantity << " x " << products[position].name << " u shtua në shportë ($"
         << fixed << setprecision(2) << itemPrice << ").\n";
}


// Pjesa 4
void checkout() {
    // A është shporta bosh?
    if (cartCount == 0) {
        cout << "\nShporta juaj është e zbrazët. Shtoni produkte para pagesës.\n";
        return;
    }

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
