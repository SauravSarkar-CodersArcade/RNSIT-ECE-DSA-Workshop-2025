#include<stdio.h>
#define raunak main 
#define PI 3.14
int raunak(){
    int arr[] = {13,18,42,0,9,100,21,-12,32,45};
    printf("1st element: %i\n", arr[0]);
    printf("1st element: %i\n", arr[4]);
    // Dynamic Size Formula:
    int size = sizeof(arr) / sizeof(arr[0]);
    for(int i=0; i<size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
    // What if we print the name of the array?
    // The name of the array is the address of the 1st element
    printf("%d\n", *arr);
    // Address of all the boxes/cells 
    for(int i=0; i<size; i++){
        printf("%p ", arr+i);
    }
    printf("\n");
    // First element + i (0 to size - 1)
    for(int i=0; i<size; i++){
        printf("%d ", *arr+i);
    }
    // First element + i (0 to size - 1)
    printf("\n");
    for(int i=0; i<size; i++){
        printf("%d ", (*arr)+i);
    }
    printf("\n");
    // This is all the elements using de-referencing
    for(int i=0; i<size; i++){
        printf("%d ", *(arr+i));
    }
    printf("\n%f", PI);
    return 0;
}