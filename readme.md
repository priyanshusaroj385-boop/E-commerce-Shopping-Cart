# Online Shopping Cart System

## Project Overview
The Online Shopping Cart System is a command-line application developed using the C programming language. It simulates a basic online shopping experience where users can view products, add products to their cart, calculate the total bill, and receive discounts.

## Features
- Display available products with prices.
- Add products to the shopping cart.
- Update product quantity if the same product is added again.
- View cart details.
- Calculate total shopping amount.
- Apply automatic discounts.
- Generate the final bill.
- Dynamically allocate memory using pointers.

## Technologies Used
- Programming Language: C
- Compiler: GCC
- Concepts Used:
  - Structures
  - Arrays of Structures
  - Pointers
  - Dynamic Memory Allocation (`realloc`)
  - Loops
  - Functions
  - Conditional Statements

## Discount System

| Purchase Amount | Discount |
|---|---|
| Rs. 10,000 or more | 5% |
| Rs. 20,000 or more | 10% |
| Rs. 50,000 or more | 20% |
| Below Rs. 10,000 | No discount |

The highest applicable discount is applied.

## Project Structure

```text
Online-Shopping-Cart/
│
├── shopping_cart.c
└── README.md
```

## How to Compile and Run

### Step 1: Open Terminal
Navigate to the folder containing the C program.

### Step 2: Compile the Program

```bash
gcc shopping_cart.c -o shopping_cart
```

### Step 3: Run the Program

For Windows:

```bash
shopping_cart.exe
```

For Linux:

```bash
./shopping_cart
```

## Main Menu

```text
====================================
       ONLINE SHOPPING SYSTEM
====================================

1. Display Products
2. Add Item to Cart
3. View Cart
4. Checkout
5. Exit

Enter your choice:
```

## Sample Output

```text
----------- PRODUCT CATALOGUE -----------
ID      Product         Price (Rs.)
1       Laptop          50000.00
2       Smartphone      20000.00
3       Headphones      2000.00
4       Keyboard        1500.00
5       Mouse           800.00

Product added to cart successfully!

--------------- YOUR CART ---------------
Product         Quantity        Price
Laptop          1               50000.00
Headphones      2               4000.00

Total Amount: Rs. 54000.00

====================================
             FINAL BILL
====================================

Original Amount : Rs. 54000.00
Discount        : Rs. 10800.00
Final Amount    : Rs. 43200.00

ORDER PLACED SUCCESSFULLY!
```

## Learning Outcomes

After completing this project, students will understand:

1. How to create and use structures in C.
2. How to store multiple records using arrays of structures.
3. How pointers work in dynamic memory allocation.
4. How to use loops for repeated operations.
5. How to divide a program into reusable functions.
6. How to calculate totals and discounts.
7. How to develop a real-world command-line application using C.

## Conclusion

The Online Shopping Cart System demonstrates the practical application of fundamental C programming concepts. It provides a simple shopping experience and helps students understand how product catalogues, shopping carts, billing, and discounts can be managed using C programming.