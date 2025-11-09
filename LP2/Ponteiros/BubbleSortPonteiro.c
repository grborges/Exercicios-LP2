#include <stdio.h>
#include <stdlib.h>


void bubbleSort(int arr[], int tam)
{
    int *ptrj, *ptri;
    int temp;
    
    for(ptri = arr; ptri < arr + tam - 1; ptri++){
        for (ptrj = arr; ptrj < arr + tam - (ptri - arr) - 1; ptrj++){
            if(*ptrj < *(ptrj + 1)){
                temp = *ptrj;
                *ptrj = *ptri;
                *ptri = temp; 
            }
        }
    }
}

void arrayPrint(int arr[], int tam)
{
    for(int i = 0; i < tam; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");

}

int main()
{
    int v[] = {64, 25, 12, 22, 11};
    int vsize = sizeof(v) / sizeof(v[0]);

    arrayPrint(v, vsize);

    bubbleSort(v, vsize);
    arrayPrint(v, vsize);
    
    return 0;
}
