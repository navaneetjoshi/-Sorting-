#include <stdio.h>

void bubbleSort(int arr[], int n, int descending)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            int swapNeeded = descending ?
                             (arr[j] < arr[j + 1]) :
                             (arr[j] > arr[j + 1]);

            if (swapNeeded)
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void printArray(const int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n");
}

int main(void)
{
    int base[] = {64, 34, 25, 12, 22, 11, 90};
    int n = sizeof(base) / sizeof(base[0]);

    int asc[7], desc[7];

    for (int i = 0; i < n; i++)
    {
        asc[i] = base[i];
        desc[i] = base[i];
    }

    bubbleSort(asc, n, 0);
    bubbleSort(desc, n, 1);

    printf("Ascending:  ");
    printArray(asc, n);

    printf("Descending: ");
    printArray(desc, n);

    return 0;
}
