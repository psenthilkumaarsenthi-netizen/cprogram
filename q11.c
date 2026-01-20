#include <stdio.h>

void insert(int arr[], int *n);
void delete(int arr[], int *n);
void display(int arr[], int n);

int main() {
    int arr[100], n, choice;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter the elements:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    do {
        printf("\n----- MENU -----\n");
        printf("1. Insert element\n");
        printf("2. Delete element\n");
        printf("3. Display array\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                insert(arr, &n);
                break;
            case 2:
                delete(arr, &n);
                break;
            case 3:
                display(arr, n);
                break;
            case 4:
                printf("Exiting program...");
                break;
            default:
                printf("Invalid choice!");
        }
    } while(choice != 4);

    return 0;
}

void insert(int arr[], int *n) {
    int pos, value;

    printf("Enter position to insert (1 to %d): ", *n + 1);
    scanf("%d", &pos);

    printf("Enter element to insert: ");
    scanf("%d", &value);

    if(pos < 1 || pos > *n + 1) {
        printf("Invalid position!");
        return;
    }

    for(int i = *n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = value;
    (*n)++;

    printf("Element inserted successfully.");
}

void delete(int arr[], int *n) {
    int pos;

    if(*n == 0) {
        printf("Array is empty!");
        return;
    }

    printf("Enter position to delete (1 to %d): ", *n);
    scanf("%d", &pos);

    if(pos < 1 || pos > *n) {
        printf("Invalid position!");
        return;
    }

    for(int i = pos - 1; i < *n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    (*n)--;

    printf("Element deleted successfully.");
}

void display(int arr[], int n) {
    if(n == 0) {
        printf("Array is empty!");
        return;
    }

    printf("Array elements: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}
