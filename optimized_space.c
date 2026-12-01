#include <stdio.h>

/* Space-optimised version for LeetCode 121.
   The original stored one value per day in bestForBuy[n] (O(n) extra memory).
   This version keeps only two integers, so extra memory is O(1).
   It is the same algorithm as optimized_time.c, because the one-pass
   solution already uses constant extra space. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int best = 0;

    for (int day = 1; day < pricesSize; day++) {
        if (prices[day] - minPrice > best) {
            best = prices[day] - minPrice;
        }
        if (prices[day] < minPrice) {
            minPrice = prices[day];
        }
    }
    return best;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};
    int prices4[] = {3, 8, 1, 4};

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Test 3 (one price): %d\n", maxProfit(prices3, 1));
    printf("Test 4: %d\n", maxProfit(prices4, 4));
    return 0;
}
