#include <stdio.h>

/* Optimised version for LeetCode 121: one pass, O(n) time.
   Idea: walk through the days once, remembering the cheapest price
   seen so far. On each day, selling today would give
   (today's price - cheapest earlier price). Keep the best of those. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];   /* cheapest buy price seen so far */
    int best = 0;               /* best profit found so far */

    for (int day = 1; day < pricesSize; day++) {
        int profit = prices[day] - minPrice;   /* sell today */
        if (profit > best) {
            best = profit;
        }
        if (prices[day] < minPrice) {          /* cheaper day to buy */
            minPrice = prices[day];
        }
    }
    return best;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};          /* edge case: one price */
    int prices4[] = {3, 8, 1, 4}; /* best trade happens before the minimum */

    int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
    int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));
    int n3 = (int)(sizeof(prices3) / sizeof(prices3[0]));
    int n4 = (int)(sizeof(prices4) / sizeof(prices4[0]));

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    printf("Test 3 (one price): %d\n", maxProfit(prices3, n3));
    printf("Test 4: %d\n", maxProfit(prices4, n4));
    return 0;
}
