#include <stdio.h>
#include "04-best-time-to-buy-and-sell-stock.c"

int main(void) {

    // Test Case 1: Profit is possible
    int prices1[] = {7, 1, 5, 3, 6, 4};

    printf("Test 1: %d\n", maxProfit(prices1, 6));

    // Test Case 2: No profit possible
    int prices2[] = {7, 6, 4, 3, 1};

    printf("Test 2: %d\n", maxProfit(prices2, 5));

    return 0;
}