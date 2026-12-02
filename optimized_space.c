#include <stdio.h>

/* Space-optimized version (same algorithm as optimized_time.c): one pass, remember the lowest price so far.
   Time: O(n)   Extra space: O(1) */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int minPrice = prices[0];
    int maxProfitFound = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > maxProfitFound) {
            maxProfitFound = prices[i] - minPrice;
        }
    }
    return maxProfitFound;
}

int main(void) {
    int a[] = {7, 1, 5, 3, 6, 4};
    int b[] = {7, 6, 4, 3, 1};
    printf("Test 1: %d\n", maxProfit(a, 6));
    printf("Test 2: %d\n", maxProfit(b, 5));
    return 0;
}
