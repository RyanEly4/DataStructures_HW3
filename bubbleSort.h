//
// Created by elyry on 10/24/2025.
//

#ifndef HW3_BUBBLESORT_H
#define HW3_BUBBLESORT_H

void bubbleSort(int arr[],int n) {

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;

        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j+1]) {
                const int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }
}



#endif //HW3_BUBBLESORT_H