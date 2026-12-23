/*Suppose after ith pass, data has been sorted, then the remaining (i+1)th, (i+2)th, ... (i+k)th passes are 
unnecessary. To resolve this issue, we introduce a flag variable and initialize is to 0.
Flag = 1, if and only if the a[index] > a[index + 1].
if the flag variable still remains 0 after the completion of a pass, we break the pass-loop removing the
redundant pass-loops.*/

#include<stdio.h>

void BSort(int *a, int n){
    int temp, pass, index, flag;
    for(pass = 1; pass <= n-1; pass++){
        flag = 0;
        for(index=0; index <= n-pass-1; index++){
            if(a[index] > a[index + 1]){
                flag = 1;
                //swap(a[index], a[index+1])
                temp = a[index];
                a[index] = a[index + 1];
                a[index + 1] = temp;
            }
        }
        if(flag == 0){
            break;
        }
    }
}

int main(){
    int i;
    int a[] = {50,40,30,20,10};
    BSort(a,5); //Bsort(name_of_the_array, no_of_elements)
    for(i=0;i<5;i++){
        printf("%d ",a[i]);
    }
return 0;
}