#include <stdio.h>

#define TAX_RATE 0.18         // constant using #define

int storeId = 101;            // global variable: can be used anywhere

int main()
{
    // Variables of different types (with naming conventions)
    int itemQuantity = 3;          // int, camelCase
    float item_price = 49.99;      // float, snake_case
    char size = 'M';               // char
    const int MAX_ITEMS = 10;      // constant using const

    printf("Item quantity = %d\n", itemQuantity);
    printf("Item price = %.2f\n", item_price);
    printf("Size = %c\n", size);
    printf("MAX_ITEMS = %d\n", MAX_ITEMS);
    printf("TAX_RATE = %.2f\n", TAX_RATE);

    // Scope
    printf("Store ID = %d\n", storeId);
    {
        int discount = 10;         // local variable: exists only inside this block
        printf("Inside block: discount = %d\n", discount);
    }
    // printf("%d", discount);     // ERROR if uncommented: discount is out of scope

    return 0;
}
