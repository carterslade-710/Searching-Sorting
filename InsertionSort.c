#include<stdio.h>

void ISort(int *a, int n){
    int i,j,temp;
    for(i=1;i<n;i++){
        for(j=i-1;j>=0;j--){
            if(a[j]>a[j+1]){
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
            else{break;}
        }
    }
}

int main(void){
    int i;
    int numbers[] = {1,5,18,998,-3000,50,349};
    ISort(numbers,7);
    for(i=0;i<7;i++){
        printf("%d ",numbers[i]);
    }
}

//O(n) - Best Case
//O(n^2) - Worst and Average Cases
