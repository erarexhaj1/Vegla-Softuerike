// ========================================
//  TRENDY - Dyqan i veshjeve luksoze (CLI)
// ========================================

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

// Te dhenat e produkteve
void initializeProducts()
{
    products[0] = {1, "Knit Suit",            350.00};
    products[1] = {2, "Owners Club Hoodie",   205.00};
    products[2] = {3, "Border Shirt",         235.00};
    products[3] = {4, "Through Hoodie",       255.00};
    products[4] = {5, "Jacket Puffy",         300.00};
    products[5] = {6, "Training Jacket",      210.00};
    products[6] = {7, "Bum Zipper",           225.00};
}

// Logoja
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
    cout << left << setw(5) << "ID" << setw(28) << "Emri" << "Cmimi\n";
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
        cout << "Shporta juaj eshte e zbrazet.\n";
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
    cout << "Cmimi total: $" << calculateCartTotal() << "\n";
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
    cout << "Faleminderit qe blini ne Trendy!\n";
    cout << "============================================\n";
}

// Pjesa 3
void displayMainMenu() {
    cout << "\n------------- MENYJA KRYESORE -------------\n";
    cout << "1. Shfaq produktet\n";
    cout << "2. Shto produkt ne shporte\n";
    cout << "3. Shfaq shporten e blerjeve\n";
    cout << "4. Pagesa (Checkout)\n";
    cout << "5. Dil\n";
    cout << "-------------------------------------------\n";
};
void addProductToCart() {
    if (cartCount >= MAX_CART_ITEMS) {
        cout << "\nShporta juaj eshte plot.\n";
        return;
    }

    // Fut ID-në e produktit
    int id;
    cout << "\nFut ID-ne e produktit: ";
    cin >> id;

    int position = findProduct(id);
    if (position == -1) {
        cout << "Produkti nuk u gjet.\n";
        return;
    }

    // Fut sasinë
    int quantity;
    cout << "Fut sasine: ";
    cin >> quantity;

    if (quantity <= 0) {
        cout << "Sasia duhet te jete se paku 1.\n";
        return;
    }

    // Llogarit çmimin e artikullit
    double itemPrice = products[position].price * quantity;

    // Shto artikullin në shportë
    cart[cartCount].name = products[position].name;
    cart[cartCount].quantity = quantity;
    cart[cartCount].itemPrice = itemPrice;
    cartCount = cartCount + 1;

    cout << quantity << " x " << products[position].name << " u shtua ne shporte ($"
         << fixed << setprecision(2) << itemPrice << ").\n";
}


// Pjesa 4
void checkout() {
    // A është shporta bosh?
    if (cartCount == 0) {
        cout << "\nShporta juaj eshte e zbrazet. Shtoni produkte para pageses.\n";
        return;
    }

    // Shfaq totalin përfundimtar
    cout << "\nTotali perfundimtar: $" << fixed << setprecision(2)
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
