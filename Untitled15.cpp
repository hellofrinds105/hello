/*Write a program to calculate tax based on marital status, annual income and gender.
Married
annual income <= 450000 1% tax
annual income > 450000 and <= 550000 extra 10% tax for 100000
annual income > 550000 and <= 750000 extra 20% tax for 200000
annual income > 750000 and <= 1300000 extra 30% tax for 550000
annual income > 1300000 extra 35% tax for remaining amount
Un-married
annual income <= 400000 1% tax
annual income > 400000 and <= 500000 extra 10% tax for 100000
annual income > 500000 and <= 750000 extra 20% tax for 250000
annual income > 750000 and <= 1300000 extra 30% tax for 550000
annual income > 1300000 extra 35% tax for remaining amount
If gender is female
- 10% tax discount*/
#include <stdio.h>

int main(void) {
    char maritalStatus, gender;
    double income, tax = 0;

    // Input gender and marital status
    printf("Enter gender (M/F): ");
    scanf(" %c", &gender);

    printf("Enter marital status (M=Married, U=Unmarried): ");
    scanf(" %c", &maritalStatus);

    // Input annual income
    printf("Enter annual income: ");
    scanf("%lf", &income);

    // Calculate tax based on marital status
    if (maritalStatus == 'M' || maritalStatus == 'm') {  // Married
        if (income <= 450000)
            tax = income * 0.01;
        else if (income <= 550000)
            tax = 450000 * 0.01 + (income - 450000) * 0.10;
        else if (income <= 750000)
            tax = 450000 * 0.01 + 100000 * 0.10 + (income - 550000) * 0.20;
        else if (income <= 1300000)
            tax = 450000 * 0.01 + 100000 * 0.10 + 200000 * 0.20 + (income - 750000) * 0.30;
        else
            tax = 450000 * 0.01 + 100000 * 0.10 + 200000 * 0.20 + 550000 * 0.30 + (income - 1300000) * 0.35;
    } 
    else if (maritalStatus == 'U' || maritalStatus == 'u') {  // Unmarried
        if (income <= 400000)
            tax = income * 0.01;
        else if (income <= 500000)
            tax = 400000 * 0.01 + (income - 400000) * 0.10;
        else if (income <= 750000)
            tax = 400000 * 0.01 + 100000 * 0.10 + (income - 500000) * 0.20;
        else if (income <= 1300000)
            tax = 400000 * 0.01 + 100000 * 0.10 + 250000 * 0.20 + (income - 750000) * 0.30;
        else
            tax = 400000 * 0.01 + 100000 * 0.10 + 250000 * 0.20 + 550000 * 0.30 + (income - 1300000) * 0.35;
    } 
    else {
        printf("Invalid marital status entered.\n");
        return 1;
    }

    // Apply 10% tax discount for female
    if (gender == 'F' || gender == 'f') {
        tax *= 0.90;
    }

    // Display tax
    printf("Calculated tax = %.2lf\n", tax);

    return 0;
}

