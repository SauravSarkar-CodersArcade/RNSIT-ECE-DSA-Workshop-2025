#include<stdio.h>
int main(){
    int a = 10;
    printf("Address of a using address operator: %d\n",
    &a);
    printf("Hexa Address of a using address operator: %p\n",
    &a);
    printf("Base Address of a using address operator: %x\n",
    &a);
    int * ptr = &a;
    printf("Hexa Address of a using pointer: %p\n", ptr);
    printf("Base Address of a using pointer: %x\n", ptr);
    // Obtaining value using pointer - dereferencing
    printf("Value of a using pointer: %d\n", *ptr);
    int ** dptr = &ptr;
    printf("Value of a using dptr: %d\n", **dptr);
    printf("%d\n", *(&a));
    return 0;
}