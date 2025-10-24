//
// Created by elyry on 10/24/2025.
//

#ifndef HW3_INSERTSORT_H
#define HW3_INSERTSORT_H

void insertSort(int arr[], const int n) {
    for (int i = 1; i < n;i++) {
        int key = arr[i];  // The elemnt to insert
        int j = i - 1;

        // Move elements of array that are greater than key one position ahead of current position
        while (j >= 0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j--;
        }

        // Insert key into the correct position
        arr[j + 1] = key;
    }
}

#endif //HW3_INSERTSORT_H