#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int size = 1;
    int count = 0;     
    int choice, value;

    arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed");
        return 1;
    }

    do {
        printf("\n----- MENU -----\n");
        printf("1. Insert element\n");
        printf("2. Delete element\n");
        printf("3. Display array\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:   
            printf("Enter element to insert: ");
            scanf("%d", &value);

            
            if (count == size) {
                size = size * 2;
                arr = (int *)realloc(arr, size * sizeof(int));
                if (arr == NULL) {
                    printf("Reallocation failed");
                    return 1;
                }
                printf("Array size doubled to %d\n", size);
            }

            arr[count] = value;
            count++;
            break;

        case 2:   
            if (count == 0) {
                printf("Array is empty. Cannot delete.\n");
                break;
            }

            count--;
            printf("Element deleted\n");

            
            if (count <= size / 2 && size > 1) {
                size = size / 2;
                arr = (int *)realloc(arr, size * sizeof(int));
                printf("Array size halved to %d\n", size);
            }
            break;

        case 3: 
            if (count == 0) {
                printf("Array is empty\n");
            } else {
                printf("Array elements: ");
                for (int i = 0; i < count; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\nCurrent size: %d, Elements: %d\n", size, count);
            }
            break;

        case 4:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice\n");
        }

    } while (choice != 4);

    free(arr); 
    return 0;
}
