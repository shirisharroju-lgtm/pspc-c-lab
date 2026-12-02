#include <stdio.h>
 
void selectionSort(int arr[], int start, int n);   
 
int main() {
    int arr[100], n, i;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    selectionSort(arr, 0, n);
 
    printf("Sorted array (ascending): ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
 
    return 0;
}
 
void selectionSort(int arr[], int start, int n) {
    int j, min, temp;
 
    if (start >= n - 1)         
        return;
 
    min = start;
    for (j = start + 1; j < n; j++) {
        if (arr[j] < arr[min])
            min = j;
    }
 
    temp = arr[start];
    arr[start] = arr[min];
    arr[min] = temp;
 
    selectionSort(arr, start + 1, n);   
}


