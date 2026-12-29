#include<stdio.h>

void BSort(int *a, int n){
    int temp, pass, index;
    for(pass = 1; pass <= n-1; pass++){
        for(index=0;index<=n-pass-1;index++){
            if(a[index]>a[index + 1]){
                //swap(a[index], a[index+1])
                temp = a[index];
                a[index] = a[index + 1];
                a[index + 1] = temp;
            }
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

//O(n) - Best Case
//O(n^2) - Worst and Average Cases
