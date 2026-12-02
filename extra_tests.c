#include <stdio.h>

/* Original (slow) version, copied from original.c */
int maxProfitOriginal(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }
    int bestForBuy[pricesSize];
    for (int buy = 0; buy < pricesSize; buy++) {
        bestForBuy[buy] = 0;
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];
            if (profit > bestForBuy[buy]) {
                bestForBuy[buy] = profit;
            }
        }
    }
    int maxProfitFound = 0;
    for (int i = 0; i < pricesSize; i++) {
        if (bestForBuy[i] > maxProfitFound) {
            maxProfitFound = bestForBuy[i];
        }
    }
    return maxProfitFound;
}

/* Fast version, copied from optimized_time.c */
int maxProfitFast(int *prices, int pricesSize) {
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
    int t1[] = {5};            /* edge case: one price, expected 0 */
    int t2[] = {2, 4, 1, 7};   /* expected 6 (buy 1, sell 7) */

    printf("Extra test 1 {5}:        original = %d, fast = %d (expected 0)\n",
           maxProfitOriginal(t1, 1), maxProfitFast(t1, 1));
    printf("Extra test 2 {2,4,1,7}:  original = %d, fast = %d (expected 6)\n",
           maxProfitOriginal(t2, 4), maxProfitFast(t2, 4));
    return 0;
}
