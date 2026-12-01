#include <stdio.h>

/* Same maxProfit() as original.c, unchanged, with two extra test inputs (Q3e). */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int bestForBuy[pricesSize]; /* C99 variable-length array */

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

int main(void) {
    int prices3[] = {5};          /* edge case: one price -> 0 */
    int prices4[] = {3, 8, 1, 4}; /* best is buy 3, sell 8 -> 5 */
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Test 3 (one price): %d\n", maxProfit(prices3, n3));
    printf("Test 4: %d\n", maxProfit(prices4, n4));
    return 0;
}
