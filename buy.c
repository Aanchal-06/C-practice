#include <stdio.h>
#include <string.h> // Required for string functions

int main() {
    // 2D Array: 5 rows (items), 50 columns (max characters per item)
    char items[5][50]; 
    int count, i;

    printf("--- SHOPPING LIST MAKER ---\n");
    
    // 1. Ask how many items (Logic to ensure max 5)
    printf("How many items do you need to buy? (Max 5): ");
    scanf("%d", &count);

    // Consume the newline character left by scanf (Critical step when mixing int/string input)
    getchar(); 

    if (count > 5 || count < 1) {
        printf("Error: Please enter a number between 1 and 5.\n");
        return 1;
    }

    // 2. Loop to get input
    printf("\nEnter your items:\n");
    for (i = 0; i < count; i++) {
        printf("Item %d: ", i + 1);
        
        // fgets reads the whole line including spaces
        fgets(items[i], 50, stdin);
        
        // Optional: Remove the "enter" key (\n) stored by fgets for cleaner output
        items[i][strcspn(items[i], "\n")] = 0; 
    }

    // 3. Loop to display output
    printf("\n--- YOUR SHOPPING LIST ---\n");
    for (i = 0; i < count; i++) {
        printf("[ ] %s\n", items[i]);
    }

    return 0;
}