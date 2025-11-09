//Write a program that ask the marks of student in five subjects and find out the percentage of marks. a. The program should rank the student as: i. 80% and 
//above--- distinction ii. 60% -79%---first division iii. 40%-60%-- pass iv. Below 40% fail.
#include <stdio.h>

int main(void) {
    float marks[5], total = 0, percentage;
    int i;

    // Input marks for 5 subjects
    for(i = 0; i < 5; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];  // Sum of all marks
    }

    // Calculate percentage
    percentage = (total / 500) * 100;  // Assuming each subject is out of 100

    // Display percentage
    printf("\nTotal Marks = %.2f\n", total);
    printf("Percentage  = %.2f%%\n", percentage);

    // Determine rank
    if (percentage >= 80) {
        printf("Rank: Distinction\n");
    } else if (percentage >= 60) {
        printf("Rank: First Division\n");
    } else if (percentage >= 40) {
        printf("Rank: Pass\n");
    } else {
        printf("Rank: Fail\n");
    }

    return 0;
}

