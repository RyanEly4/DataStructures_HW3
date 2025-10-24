#include <iostream>
#include "insertSort.h"
#include "bubbleSort.h"
#include "quickSort.h"
#include <iostream>
#include <random> // rand(), srand()
#include <ctime> // time()
#include <fstream>
#include <iomanip>

int main() {
    ////// Create random array
    constexpr int SIZE = 5000;
    int array[SIZE];
    int temp, randIndex;
    constexpr int RUNS = 100;

    for (int i = 0; i < SIZE; i++) {
        array[i] = i + 1;
    }

    // For analysis
    double totalBubble = 0.0;
    double totalInsert = 0.0;
    double totalQuick = 0.0;
    std::ofstream outFile("sort_times.txt");
    double bubbleTimes[RUNS];
    double insertTimes[RUNS];
    double quickTimes[RUNS];

    // Shuffle
    srand(static_cast<unsigned>(time(nullptr)));

    for (int run = 1; run <= RUNS; ++run) {
        for (int i = 0; i < SIZE; i++) {
            randIndex = rand() % SIZE;
            temp = array[i];
            array[i] = array[randIndex];
            array[randIndex] = temp;
        }

        std::cout << "--------------------------------\nThe first 30 elements of 5000 in a random ordered array: ";
        // Print first 30 elements
        for (int i = 0; i < 30; ++i) {
            std::cout << array[i] << " ";
        }
        std::cout << std::endl;

        // Make copies of unsorted arrays
        int bubbleArr[SIZE];
        int insertArr[SIZE];
        int quickArr[SIZE];
        for (int i = 0; i < SIZE; i++) {
            bubbleArr[i] = array[i];
            insertArr[i] = array[i];
            quickArr[i] = array[i];
        }

        ////// Bubble Sort
        clock_t startBubble = clock();
        bubbleSort(bubbleArr,SIZE);
        clock_t endBubble = clock();
        double timeBubble = double(endBubble - startBubble) / CLOCKS_PER_SEC;
        totalBubble += timeBubble;
        bubbleTimes[run] = timeBubble;

        std::cout << "\nBubble Sort: ";
        for (int i = 0; i < 20; ++i) {
            std::cout << bubbleArr[i] << " ";
        }

        ///// Insert Sort
        clock_t startInsert = clock();
        insertSort(insertArr,SIZE);
        clock_t endInsert = clock();
        double timeInsert = double(endInsert - startInsert) / CLOCKS_PER_SEC;
        totalInsert += timeInsert;
        insertTimes[run] = timeInsert;

        std::cout << "\nInsert Sort: ";
        for (int i = 0; i < 20; ++i) {
            std::cout << insertArr[i] << " ";
        }

        //// Quick Sort
        clock_t startQuick = clock();
        quickSort(quickArr,0,SIZE-1);
        clock_t endQuick = clock();
        double timeQuick = double(endQuick - startQuick) / CLOCKS_PER_SEC;
        totalQuick += timeQuick;
        quickTimes[run] = timeQuick;

        std::cout << "\nQuick Sort: ";
        for (int i = 0; i < 20; ++i) {
            std::cout << quickArr[i] << " ";
        }

        // Times
        std::cout << std::fixed << std::setprecision(10);
        std::cout << "\n\nTime taken for Bubble Sort: " << timeBubble << " seconds" << std::endl;
        std::cout << "\nTime taken for Insert Sort: " << timeInsert << " seconds" << std::endl;
        std::cout << "\nTime taken for Quick Sort: " << timeQuick << " seconds" << std::endl;
    }

    // Print Mean
    double avgBubble = totalBubble / RUNS;
    double avgInsert = totalInsert / RUNS;
    double avgQuick = totalQuick / RUNS;

    std::cout << "\nAverage run times over " << RUNS << " runs:" << std::endl;
    std::cout << "Bubble Sort: " << avgBubble << " seconds\n" << std::endl;
    std::cout << "Insert Sort: " << avgInsert << " seconds\n" << std::endl;
    std::cout << "Quick Sort: " << avgQuick << " seconds\n" << std::endl;

    // Print Variance
    double varBubble = 0.0, varInsert = 0.0, varQuick = 0.0;
    for (int i = 0; i < RUNS; ++i) {
        varBubble += (bubbleTimes[i] - avgBubble) * (bubbleTimes[i] - avgBubble);
        varInsert += (insertTimes[i] - avgInsert) * (insertTimes[i] - avgInsert);
        varQuick += (quickTimes[i] - avgQuick) * (quickTimes[i] - avgQuick);
    }
    std::cout << "Variance\n";
    std::cout << "Bubble: " << varBubble << std::endl;
    std::cout << "Insert: " << varInsert << std::endl;
    std::cout << "Quick: " << varQuick << std::endl;

    //for (int i = 0; i < RUNS; ++i) {
    //    std::cout << quickTimes[i] << std::endl;
    //}

    return 0;
}
