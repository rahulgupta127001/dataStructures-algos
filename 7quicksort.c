
#include <stdio.h>

void quicksort(int a[], int low, int high)
{
    int pivot, i, j, temp;
    if (low < high)
    {

        pivot = a[low];
        i = low + 1;
        j = high;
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
        temp = a[low];
        a[low] = a[j];
        a[j] = temp;
        quicksort(a, low, j - 1);
        quicksort(a, j + 1, high);
    }
}
