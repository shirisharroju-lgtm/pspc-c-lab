#include <stdio.h>
 
int linearSearch(int arr[], int index, int n, int key);   
 
int main() {
    int arr[100], n, i, key, result;
 
    printf("Enter number of elements: ");
    scanf("%d", &n);
 
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
 
    printf("Enter element to search: ");
    scanf("%d", &key);
 
    result = linearSearch(arr, 0, n, key);
 
    if (result == -1)
        printf("Element %d not found\n", key);
    else
        printf("Element %d found at position %d\n", key, result + 1);
 
    return 0;
}
 
int linearSearch(int arr[], int index, int n, int key) {
    if (index == n)              
        return -1;
    if (arr[index] == key)          
        return index;
    return linearSearch(arr, index + 1, n, key);   
}



