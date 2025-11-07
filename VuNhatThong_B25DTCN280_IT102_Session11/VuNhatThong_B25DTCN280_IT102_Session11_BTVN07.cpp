
#include <stdio.h>

int main() {
    int price[] = {100, 95, 90, 93, 82, 97, 99, 73};
    int n = sizeof(price) / sizeof(price[0]);

    int buyPrice = price[0];
    int minLoss = 999999;  
    int bestMonth = -1;    

    for (int i = 1; i < n; i++) {
        int diff = price[i] - buyPrice;  

        if (diff < 0) { 
            int loss = -diff;
            if (loss < minLoss) {
                minLoss = loss;
                bestMonth = i + 1; 
            }
        }
    }

    if (bestMonth == -1)
        printf("Khong co thang nao bi lo.\n");
    else
        printf("Thang ban nen chon la thang %d (lo it nhat: %d don vi).\n", bestMonth, minLoss);

    return 0;
}


