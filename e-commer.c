
#include stdio.h
#include stdlib.h

#define MAX_PRODUCTS 5

 Structure to store product information
struct Product {
    int id;
    char name[30];
    float price;
};

 Structure to store cart information
struct CartItem {
    struct Product product;
    int quantity;
};

 Function declarations
void displayProducts(struct Product products[]);
void addToCart(struct Product products[], struct CartItem cart,
               int cartCount);
void viewCart(struct CartItem cart, int cartCount);
void checkout(struct CartItem cart, int cartCount);

 Main function
int main() {

    struct Product products[MAX_PRODUCTS] = {
        {1, Laptop, 50000},
        {2, Smartphone, 20000},
        {3, Headphones, 2000},
        {4, Keyboard, 1500},
        {5, Mouse, 800}
    };

    struct CartItem cart = NULL;
    int cartCount = 0;
    int choice;

    printf(====================================n);
    printf(       ONLINE SHOPPING SYSTEM       n);
    printf(====================================n);

    do {
        printf(n1. Display Products);
        printf(n2. Add Item to Cart);
        printf(n3. View Cart);
        printf(n4. Checkout);
        printf(n5. Exit);
        printf(nEnter your choice );

        if (scanf(%d, &choice) != 1) {
            printf(Invalid input!n);
            free(cart);
            return 1;
        }

        switch (choice) {

            case 1
                displayProducts(products);
                break;

            case 2
                addToCart(products, &cart, &cartCount);
                break;

            case 3
                viewCart(cart, cartCount);
                break;

            case 4
                checkout(cart, cartCount);
                free(cart);
                return 0;

            case 5
                printf(nThank you for shopping!n);
                break;

            default
                printf(nInvalid choice! Try again.n);
        }

    } while (choice != 5);

    free(cart);
    return 0;
}

 Function to display product catalogue
void displayProducts(struct Product products[]) {

    printf(n----------- PRODUCT CATALOGUE -----------n);
    printf(IDtProductttPrice (Rs.)n);

    for (int i = 0; i  MAX_PRODUCTS; i++) {
        printf(%dt%-15s %.2fn,
               products[i].id,
               products[i].name,
               products[i].price);
    }
}

 Function to add products dynamically to cart
void addToCart(struct Product products[],
               struct CartItem cart, int cartCount) {

    int id, quantity;
    int found = 0;

    displayProducts(products);

    printf(nEnter Product ID );
    if (scanf(%d, &id) != 1) {
        printf(Invalid input!n);
        return;
    }

    printf(Enter Quantity );
    if (scanf(%d, &quantity) != 1  quantity = 0) {
        printf(Invalid quantity!n);
        return;
    }

    for (int i = 0; i  MAX_PRODUCTS; i++) {

        if (products[i].id == id) {

             Check whether product already exists
            for (int j = 0; j  cartCount; j++) {
                if ((cart)[j].product.id == id) {
                    (cart)[j].quantity += quantity;
                    printf(nQuantity updated successfully!n);
                    return;
                }
            }

             Dynamically allocate memory
            struct CartItem temp = realloc(
                cart,
                (cartCount + 1)  sizeof(struct CartItem)
            );

            if (temp == NULL) {
                printf(Memory allocation failed!n);
                return;
            }

            cart = temp;

            (cart)[cartCount].product = products[i];
            (cart)[cartCount].quantity = quantity;

            (cartCount)++;

            printf(nProduct added to cart successfully!n);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf(nInvalid Product ID!n);
    }
}

 Function to display shopping cart
void viewCart(struct CartItem cart, int cartCount) {

    float total = 0;

    if (cartCount == 0) {
        printf(nYour cart is empty!n);
        return;
    }

    printf(n--------------- YOUR CART ---------------n);
    printf(ProductttQuantitytPricen);

    for (int i = 0; i  cartCount; i++) {

        float amount = cart[i].product.price 
                       cart[i].quantity;

        printf(%-15st%dtt%.2fn,
               cart[i].product.name,
               cart[i].quantity,
               amount);

        total += amount;
    }

    printf(-----------------------------------------n);
    printf(Total Amount Rs. %.2fn, total);
}

 Function to calculate bill and discount
void checkout(struct CartItem cart, int cartCount) {

    float total = 0;
    float discount = 0;
    float finalAmount;

    if (cartCount == 0) {
        printf(nYour cart is empty! Add products first.n);
        return;
    }

    for (int i = 0; i  cartCount; i++) {
        total += cart[i].product.price 
                 cart[i].quantity;
    }

     Apply discount based on purchase amount
    if (total = 50000) {
        discount = total  0.20;
    }
    else if (total = 20000) {
        discount = total  0.10;
    }
    else if (total = 10000) {
        discount = total  0.05;
    }

    finalAmount = total - discount;

    printf(n====================================n);
    printf(             FINAL BILL             n);
    printf(====================================n);

    viewCart(cart, cartCount);

    printf(nOriginal Amount  Rs. %.2f, total);
    printf(nDiscount         Rs. %.2f, discount);
    printf(nFinal Amount     Rs. %.2f, finalAmount);

    printf(n====================================n);
    printf(       ORDER PLACED SUCCESSFULLY!   n);
    printf(====================================n);

    printf(nThank you for shopping with us!n);
}
