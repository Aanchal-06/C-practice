#include <stdio.h>
#include <string.h>

int main() {
    char shoppingList[5][50];
    int i;

    printf("--- CREATE SHOPPING LIST ---\n");
    printf("Enter 5 items:\n");

    for (i = 0; i < 5; i++) {
        printf("Item %d: ", i + 1);
        scanf("%s", shoppingList[i]);
    }

    printf("\n--- YOUR FULL SHOPPING LIST ---\n");

    for (i = 0; i < 5; i++) {
        printf("%d. %s\n", i + 1, shoppingList[i]);
    }

    return 0;
}