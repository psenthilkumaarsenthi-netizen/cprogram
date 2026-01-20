#include <stdio.h>
#include <stdlib.h>

void Insert(int **arr, int *n);
void Delete(int **arr, int *n);
void Display(int arr[], int n);

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Allocation failed\n");
        return 1;
    }

    printf("Enter the elements:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int choice = 0;
    while (choice != 4) {
        printf("\n------ Menu ------\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                Insert(&arr, &n);
                break;
            case 2:
                Delete(&arr, &n);
                break;
            case 3:
                Display(arr, n);
                break;
            case 4:
                printf("Exiting program...\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    }

    free(arr);
    return 0;
}

void Insert(int **arr, int *n) {
    int pos, value;
    printf("Enter position (1 to %d): ", *n + 1);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n + 1) {
        printf("Invalid position\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    *arr = (int *)realloc(*arr, (*n + 1) * sizeof(int));
    if (*arr == NULL) {
        printf("Reallocation failed\n");
        return;
    }

    for (int i = *n; i >= pos; i--) {
        (*arr)[i] = (*arr)[i - 1];
    }

    (*arr)[pos - 1] = value;
    (*n)++;

    printf("Element inserted successfully\n");
}

void Delete(int **arr, int *n) {
    int pos;
    if (*n == 0) {
        printf("Array is empty\n");
        return;
    }

    printf("Enter position to delete (1 to %d): ", *n);
    scanf("%d", &pos);

    if (pos < 1 || pos > *n) {
        printf("Invalid position\n");
        return;
    }

    for (int i = pos - 1; i < *n - 1; i++) {
        (*arr)[i] = (*arr)[i + 1];
    }

    (*n)--;

    *arr = (int *)realloc(*arr, (*n) * sizeof(int));
    printf("Element deleted successfully\n");
}

void Display(int arr[], int n) {
    printf("Elements: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
