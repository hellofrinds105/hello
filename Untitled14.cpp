//A sales man gets commission on the basis of his daily sales and the rate of commission is 
//as follows: 
//Total sales made Commission rate 
//Below 5000 1% 
//Between 5000 to 8000 3% 
//Between 8000 to 11000 5% 
//Above 11000 10% 
//Write a program asking his total sales and calculate his commission amount.
#include <stdio.h>

int main(void) {
    float sales, commission;

    // Input total sales
    printf("Enter total sales amount: ");
    scanf("%f", &sales);

    // Determine commission rate based on sales
    if (sales < 5000) {
        commission = sales * 0.01;  // 1%
    } 
    else if (sales >= 5000 && sales <= 8000) {
        commission = sales * 0.03;  // 3%
    } 
    else if (sales > 8000 && sales <= 11000) {
        commission = sales * 0.05;  // 5%
    } 
    else {  // Above 11000
        commission = sales * 0.10;  // 10%
    }

    // Display commission
    printf("Commission amount = %.2f\n", commission);

    return 0;
}

