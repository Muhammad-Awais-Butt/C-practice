#include <stdio.h>
int main(){

    int arr[] = {56,23,4,1,89,4,67,3,9,2,1,7,9,0,5,78,98,678,345};
    int sizeOfArr = sizeof(arr) / sizeof(arr[0]);

    int Min = arr[0];
    int Max = arr[0];

    for(int i=1 ; i<=sizeOfArr ;i++)
    {
        if(Min > arr[i])
            Min = arr[i];

        if(Max < arr[i])
            Max = arr[i];
    }
    printf("Max = %d\n",Max);
    printf("Min = %d",Min);
    return 0;
}