#include <stdio.h>

int main() {
    int i;
    int items[5];

    printf("--- STORE ITEMS IN ARRAY ---\n");

    printf("Enter 5 numbers (e.g., Item IDs):\n");
    for (i = 0; i < 5; i++) {
        printf("Enter item %d: ", i + 1);
        scanf("%d", &items[i]);
    }

    printf("\n--- ITEMS STORED ---\n");
    for (i = 0; i < 5; i++) {
        printf("Index [%d] holds Value: %d\n", i, items[i]);
    }

    return 0;
}