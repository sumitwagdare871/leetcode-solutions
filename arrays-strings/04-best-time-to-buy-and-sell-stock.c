/* TODO: Add the Best Time to Buy and Sell Stock solution. */

#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int maxProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - minPrice;

        if (profit > maxProfit) {
            maxProfit = profit;
        }

        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }

    return maxProfit;
}

/*
Test 1:
prices = [7,1,5,3,6,4]
Expected: 5

Test 2:
prices = [7,6,4,3,1]
Expected: 0

Time: O(n)
Space: O(1)
*/
