#include <stdio.h>

int main() {
    int n, i;
    float marks[100], sum = 0.0, average;

    printf("Enter number of subjects: ");
    scanf("%d", &n);

    // Loop to take input for each subject
    for (i = 0; i < n; ++i) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        
        // Add to total sum
        sum += marks[i];
    }

    // Calculate Average
    average = sum / n;

    printf("\n--- STUDENT REPORT ---\n");
    printf("Total Marks: %.2f\n", sum);
    printf("Average: %.2f\n", average);

    // Optional: Grade Logic
    if (average >= 90)
        printf("Grade: A\n");
    else if (average >= 75)
        printf("Grade: B\n");
    else if (average >= 50)
        printf("Grade: C\n");
    else
        printf("Grade: F (Fail)\n");

    return 0;
}