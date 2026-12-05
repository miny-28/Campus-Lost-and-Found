#include "SearchSort.h"
#include <cstddef>

static char lowerChar(char value) {
    if (value >= 'A' && value <= 'Z') return value + ('a' - 'A');
    return value;
}

static int compareTextIgnoreCase(const char first[], const char second[]) {
    int i = 0;
    while (first[i] != '\0' && second[i] != '\0') {
        char a = lowerChar(first[i]);
        char b = lowerChar(second[i]);
        if (a != b) return a - b;
        i++;
    }
    return lowerChar(first[i]) - lowerChar(second[i]);
}

int linearSearch(FoundItem arr[], int n, const char key[], int field, int result[]) {
    if (arr == NULL || key == NULL || result == NULL || n <= 0 || (field != 1 && field != 2))
     return 0;
    int matches = 0;
    for (int i = 0; i < n; i++) {
        const char* value = (field == 1) ? arr[i].itemName : arr[i].category;
        if (compareTextIgnoreCase(value, key) == 0) result[matches++] = i;
    }
    return matches;
}

void bubbleSort(FoundItem arr[], int n, int field) {
    if (arr == NULL || n < 2 || (field != 1 && field != 2)) 
    return;
    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++) {
            bool shouldSwap = (field == 1)
                ? arr[j].tag > arr[j + 1].tag : compareTextIgnoreCase(arr[j].itemName, arr[j + 1].itemName) > 0;
                
            if (shouldSwap) {
                FoundItem temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;
    }
}
