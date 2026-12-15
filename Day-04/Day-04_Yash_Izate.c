/*
===============================================================================
                    PSK TECHNOLOGIES INTERNSHIP
                         DAY 4 ASSIGNMENT

Name       : Yash Izate
Industry   : Retail / E-Commerce
Topic      : Inventory & Billing Management System
Language   : C

ASSIGNMENT TASK:

Business Scenario:
A retail company wants to automate product entry, stock management
and customer billing.

Develop a single C program that:

1. Accepts Product ID, Name, Price, Quantity and Customer Details.

2. Calculates total bill, GST and discount using operators.

3. Checks stock availability using if-else conditions.

4. Uses switch-case for product category selection.

5. Uses loops to process multiple products.

6. Uses break and continue for stock and billing control.

7. Displays a final customer invoice and remaining stock.

FINAL OUTPUT:
Product details, stock status, GST, discount and final invoice.

===============================================================================
*/

#include <stdio.h>

#define MAX_PRODUCTS 50
#define GST_RATE 18.0
#define DISCOUNT_RATE 10.0

// Structure to store product details
struct Product {
    int productId;
    char name[50];
    float price;
    int availableStock;
    int purchaseQuantity;
    int remainingStock;
    char category[20];
    float total;
};

int main() {

    struct Product products[MAX_PRODUCTS];

    char customerName[50];
    char mobileNumber[15];

    int productCount = 0;
    int choice;

    float subtotal = 0;
    float discount = 0;
    float gst = 0;
    float finalAmount = 0;

    printf("============================================\n");
    printf("       INVENTORY & BILLING MANAGEMENT\n");
    printf("============================================\n");

    // Accept customer details
    printf("\nEnter Customer Name: ");
    scanf(" %49[^\n]", customerName);

    printf("Enter Mobile Number: ");
    scanf("%14s", mobileNumber);

    // WHILE LOOP: Process multiple products
    while (productCount < MAX_PRODUCTS) {

        printf("\n--------------------------------------------\n");
        printf("Enter Product ID (0 to finish): ");
        scanf("%d", &products[productCount].productId);

        // BREAK: Stop product entry
        if (products[productCount].productId == 0) {
            break;
        }

        printf("Enter Product Name: ");
        scanf(" %49[^\n]", products[productCount].name);

        printf("Enter Product Price: ");
        scanf("%f", &products[productCount].price);

        printf("Enter Available Stock: ");
        scanf("%d", &products[productCount].availableStock);

        printf("Enter Purchase Quantity: ");
        scanf("%d", &products[productCount].purchaseQuantity);

        // Validate product details
        if (products[productCount].price <= 0 ||
            products[productCount].availableStock < 0 ||
            products[productCount].purchaseQuantity <= 0) {

            printf("Invalid product details. Try again.\n");

            // CONTINUE: Skip invalid product
            continue;
        }

        // Check stock availability
        if (products[productCount].purchaseQuantity >
            products[productCount].availableStock) {

            printf("Insufficient stock!\n");
            printf("Available Stock: %d\n",
                   products[productCount].availableStock);

            // CONTINUE: Skip unavailable product
            continue;
        }
        else {
            printf("Stock available. Product added to bill.\n");
        }

        // Select product category
        printf("\nSelect Product Category:\n");
        printf("1. Electronics\n");
        printf("2. Clothing\n");
        printf("3. Grocery\n");

        printf("Enter Category: ");
        scanf("%d", &choice);

        // SWITCH-CASE: Select category
        switch (choice) {

            case 1:
                sprintf(products[productCount].category, "Electronics");
                break;

            case 2:
                sprintf(products[productCount].category, "Clothing");
                break;

            case 3:
                sprintf(products[productCount].category, "Grocery");
                break;

            default:
                printf("Invalid category. Product skipped.\n");
                continue;
        }

        // Calculate product total
        products[productCount].total =
            products[productCount].price *
            products[productCount].purchaseQuantity;

        // Update remaining stock
        products[productCount].remainingStock =
            products[productCount].availableStock -
            products[productCount].purchaseQuantity;

        // Add product amount to subtotal
        subtotal += products[productCount].total;

        productCount++;

        printf("Product successfully added to bill.\n");
    }

    // Calculate discount
    if (subtotal >= 5000) {
        discount = subtotal * DISCOUNT_RATE / 100;
    }
    else {
        discount = 0;
    }

    // Calculate GST after discount
    gst = (subtotal - discount) * GST_RATE / 100;

    // Calculate final bill
    finalAmount = subtotal - discount + gst;

    // DISPLAY CUSTOMER INVOICE
    printf("\n\n====================================================\n");
    printf("                  CUSTOMER INVOICE\n");
    printf("====================================================\n");

    printf("Customer Name : %s\n", customerName);
    printf("Mobile Number : %s\n", mobileNumber);

    printf("\n----------------------------------------------------\n");

    printf("%-15s %-15s %-8s %-10s\n",
           "Product", "Category", "Qty", "Amount");

    printf("----------------------------------------------------\n");

    // FOR LOOP: Display all purchased products
    for (int i = 0; i < productCount; i++) {

        printf("%-15s %-15s %-8d Rs.%.2f\n",
               products[i].name,
               products[i].category,
               products[i].purchaseQuantity,
               products[i].total);

        printf("Product ID: %d | Remaining Stock: %d\n",
               products[i].productId,
               products[i].remainingStock);
    }

    printf("----------------------------------------------------\n");

    // Display billing summary
    printf("Subtotal          : Rs.%.2f\n", subtotal);
    printf("Discount (10%%)    : Rs.%.2f\n", discount);
    printf("GST (18%%)         : Rs.%.2f\n", gst);

    printf("----------------------------------------------------\n");

    printf("FINAL BILL AMOUNT : Rs.%.2f\n", finalAmount);

    printf("====================================================\n");
    printf("           THANK YOU FOR SHOPPING!\n");
    printf("====================================================\n");

    return 0;
}
