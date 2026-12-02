#include <stdio.h>
 
void bubbleSort(int arr[], int n);   
 
int main() {
    int arr[100], n, i;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    bubbleSort(arr, n);
 
    printf("Sorted array (ascending): ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
 
    return 0;
}
 
void bubbleSort(int arr[], int n) {
    int j, temp;
 
    if (n == 1)                 
        return;
 
    for (j = 0; j < n - 1; j++) {      
        if (arr[j] > arr[j + 1]) {
            temp = arr[j];
            arr[j] = arr[j + 1];
            arr[j + 1] = temp;
        }
    }
 
    bubbleSort(arr, n - 1);     
}

