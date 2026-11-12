
#include <stdio.h>

void quicksort(int a[], int low, int high)
{
    int pivot, i, j, temp;

    // Base condition
    if (low < high)
    {
        // Select first element as pivot
        pivot = a[low];

        // Two pointers
        i = low + 1;
        j = high;

        // Partitioning
        while (i <= j)
        {
            while (i <= high && a[i] <= pivot)
                i++;

            while (a[j] > pivot)
                j--;

            if (i < j)
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        // Place pivot in correct position
        temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        // Recursive calls
        quicksort(a, low, j - 1);
        quicksort(a, j + 1, high);
    }
}
