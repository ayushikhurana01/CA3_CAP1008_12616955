int maxProfit(int* prices, int pricesSize)
{
    int i;
    int minPrice = prices[0];
    int profit = 0;

    for(i = 1; i < pricesSize; i++)
    {
        if(prices[i] < minPrice)
        {
            minPrice = prices[i];
        }
        else if(prices[i] - minPrice > profit)
        {
            profit = prices[i] - minPrice;
        }
    }

    return profit;
}
