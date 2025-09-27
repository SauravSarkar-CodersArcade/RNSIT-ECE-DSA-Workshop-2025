#include<stdio.h>
int * function(){
    static x = 10; // 0x1000
    return &x; // Returning address of x = 0x1000
}
int main(){
    int * ptr = function(); // 0x1000 // Dangling Pointer
    printf("The value of x is: %d\n", *ptr);
    return 0;
}