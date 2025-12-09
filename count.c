#include <stdio.h>
#include <string.h>

int main() {
    char items[10][50];
    int count = 0;
    int i;
    char temp[50];

    printf("ITEM COUNTER (Type 'done' to finish)\n");

    for (i = 0; i < 10; i++) {
        printf("Enter item %d: ", i + 1);
        scanf("%s", temp);

        if (strcmp(temp, "done") == 0) {
            break; 
        }

        strcpy(items[count], temp);
        count++;
    }

    printf("\n--- SUMMARY ---\n");
    printf("Total items entered: %d\n", count);
    
    printf("List: ");
    for(i = 0; i < count; i++) {
        printf("%s ", items[i]);
    }
    printf("\n");

    return 0;
}