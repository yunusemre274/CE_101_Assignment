#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
  if (pricesSize < 2) {
    return 0;
  }

  int minPrice = prices[0];
  int maxProfitFound = 0;

  for (int day = 1; day < pricesSize; day++) {
    int price = prices[day];
    int profit = price - minPrice;
    if (profit > maxProfitFound) {
      maxProfitFound = profit;
    }

    /* This price can be used to buy for a later sale. */
    if (price < minPrice) {
      minPrice = price;
    }
  }

  return maxProfitFound;
}

int main(void) {
  int prices1[] = {7, 1, 5, 3, 6, 4};
  int prices2[] = {7, 6, 4, 3, 1};
  int n1 = (int)(sizeof(prices1) / sizeof(prices1[0]));
  int n2 = (int)(sizeof(prices2) / sizeof(prices2[0]));

  printf("Test 1: %d\n", maxProfit(prices1, n1));
  printf("Test 2: %d\n", maxProfit(prices2, n2));
  return 0;
}
