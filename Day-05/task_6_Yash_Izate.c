
/*
 * PSK TECHNOLOGIES
 * INTERNSHIP PROGRAM - MERN STACK + GENERATIVE AI
 *
 * Intern Name : Yash Izate
 * Intern ID   : PSK/INT/2026/#774
 * Email       : yashizate.softech@gmail.com
 *
 * TASK: COMBINE TASK 3
 * Project: E-Commerce Order Management System
 *
 * Business Scenario:
 * An e-commerce company wants to develop a basic order
 * management system to manage customer details, product
 * selection, stock availability, discounts and billing.
 *
 * TASK REQUIREMENTS:
 *
 * 1. Accept Customer ID, Customer Name and Mobile Number.
 *
 * 2. Display product categories using switch-case:
 *    - Electronics
 *    - Clothing
 *    - Grocery
 *    - Accessories
 *
 * 3. Accept Product ID, Product Name, Price and Quantity.
 *
 * 4. Check product stock availability before confirming
 *    an order.
 *
 * 5. Calculate product amount, GST (18%) and discount.
 *
 * 6. Apply discount rules:
 *    - Order above Rs. 5000: 10% discount.
 *    - Order between Rs. 2000 and Rs. 5000: 5% discount.
 *    - Below Rs. 2000: No discount.
 *
 * 7. Use loops to allow customers to purchase multiple
 *    products.
 *
 * 8. Use break and continue to handle unavailable products
 *    and invalid quantities.
 *
 * 9. Calculate the final payable amount.
 *
 * 10. Allow the customer to place another order using
 *     a do-while loop.
 *
 * ASSUMPTIONS:
 * - Available stock is entered for each product.
 * - Product ID 0 is used to finish adding products.
 * - Discount is calculated on the total order amount.
 * - GST is calculated after deducting the discount.
 * - Customer details are entered once and reused for
 *   subsequent orders.
 *
 * Class/Program File: OrderManagementSystem.c
 */

#include <stdio.h>

int main()
{
    int customerId;
    char customerName[50];
    char mobileNumber[15];

    int anotherOrder;

    const float GST_RATE = 0.18f;

    // Accept customer details
    printf("========== CUSTOMER DETAILS ==========\n");

    printf("Enter Customer ID: ");
    scanf("%d", &customerId);

    printf("Enter Customer Name: ");
    scanf(" %49[^\n]", customerName);

    printf("Enter Mobile Number: ");
    scanf("%14s", mobileNumber);

    // Repeat order process
    do
    {
        int productId;
        int quantity;
        int availableStock;
        int category;
        int itemCount = 0;

        char productName[50];
        char categoryName[20];

        float price;
        float productAmount;
        float subtotal = 0;
        float discount = 0;
        float gst;
        float finalAmount;

        printf("\n========== NEW ORDER ==========\n");

        // Process multiple products
        while (1)
        {
            printf("\nEnter Product ID (0 to finish order): ");
            scanf("%d", &productId);

            // Exit product entry
            if (productId == 0)
            {
                break;
            }

            printf("Enter Product Name: ");
            scanf(" %49[^\n]", productName);

            printf("Enter Product Price: Rs. ");
            scanf("%f", &price);

            printf("Enter Available Stock: ");
            scanf("%d", &availableStock);

            printf("Enter Purchase Quantity: ");
            scanf("%d", &quantity);

            // Check invalid price or stock
            if (price <= 0 || availableStock < 0)
            {
                printf("\nInvalid product price or stock!\n");
                continue;
            }

            // Check invalid quantity
            if (quantity <= 0)
            {
                printf("\nInvalid quantity! Please enter a valid quantity.\n");
                continue;
            }

            // Check stock availability
            if (quantity > availableStock)
            {
                printf("\nInsufficient stock! Product cannot be added.\n");
                continue;
            }

            // Display product categories
            printf("\nSelect Product Category:\n");
            printf("1. Electronics\n");
            printf("2. Clothing\n");
            printf("3. Grocery\n");
            printf("4. Accessories\n");

            printf("Enter Category: ");
            scanf("%d", &category);

            // Select category using switch-case
            switch (category)
            {
                case 1:
                    sprintf(categoryName, "Electronics");
                    break;

                case 2:
                    sprintf(categoryName, "Clothing");
                    break;

                case 3:
                    sprintf(categoryName, "Grocery");
                    break;

                case 4:
                    sprintf(categoryName, "Accessories");
                    break;

                default:
                    printf("\nInvalid category! Product not added.\n");
                    continue;
            }

            // Calculate product amount
            productAmount = price * quantity;

            // Add product amount to subtotal
            subtotal += productAmount;

            itemCount++;

            printf("\nProduct added successfully!\n");
            printf("Product Name: %s\n", productName);
            printf("Category: %s\n", categoryName);
            printf("Product Amount: Rs. %.2f\n", productAmount);
            printf("Remaining Stock: %d\n",
                   availableStock - quantity);
        }

        // Check whether any product was added
        if (itemCount == 0)
        {
            printf("\nNo products added to this order.\n");
            printf("Order total: Rs. 0.00\n");
        }
        else
        {
            // Apply discount based on total order amount
            if (subtotal > 5000)
            {
                discount = subtotal * 0.10f;
            }
            else if (subtotal >= 2000 && subtotal <= 5000)
            {
                discount = subtotal * 0.05f;
            }
            else
            {
                discount = 0;
            }

            // Calculate GST after discount
            gst = (subtotal - discount) * GST_RATE;

            // Calculate final payable amount
            finalAmount = (subtotal - discount) + gst;

            // Display final invoice
            printf("\n\n========== CUSTOMER INVOICE ==========\n");

            printf("Customer ID       : %d\n", customerId);
            printf("Customer Name     : %s\n", customerName);
            printf("Mobile Number     : %s\n", mobileNumber);

            printf("--------------------------------------\n");

            printf("Total Products    : %d\n", itemCount);
            printf("Subtotal          : Rs. %.2f\n", subtotal);
            printf("Discount          : Rs. %.2f\n", discount);
            printf("GST (18%%)         : Rs. %.2f\n", gst);

            printf("--------------------------------------\n");

            printf("Final Payable     : Rs. %.2f\n", finalAmount);

            printf("======================================\n");
            printf("Thank you for shopping!\n");
        }

        // Ask customer to place another order
        printf("\nDo you want to place another order?\n");
        printf("Enter 1 for Yes or 0 for No: ");
        scanf("%d", &anotherOrder);

    } while (anotherOrder == 1);

    printf("\nThank you for using the Order Management System!\n");

    return 0;
}
