#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp, schimbat;
    for (i = 0; i < n - 1; i++) {
        schimbat = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                // Interschimbarea elementelor adiacente
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                schimbat = 1;
            }
        }
        // Oprire anticipată dacă vectorul este deja sortat
        if (schimbat == 0) {
            break;
        }
    }
}

void afisareVector(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Vector initial: ");
    afisareVector(arr, n);

    bubbleSort(arr, n);

    printf("Vector sortat: ");
    afisareVector(arr, n);

    return 0;
}
