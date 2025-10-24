//
// Created by elyry on 10/24/2025.
//

#ifndef HW3_QUICKSORT_H
#define HW3_QUICKSORT_H

int partition(int arr[],int low,int high) {
    int pivot = arr[high]; // Choose last element as pivot
    int i = low - 1;

    for(int j = low; j < high; j++) {
        if(arr[j] <= pivot) {
            i++;

            // Swap
            const int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    // Move pivot
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

// Recursive function
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        const int pi = partition(arr, low, high);

        quickSort(arr,low,pi-1); // Sort left side
        quickSort(arr, pi + 1, high); // Sort right side
    }
}

#endif //HW3_QUICKSORT_H