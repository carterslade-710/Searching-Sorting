#include<stdio.h>

void SSort(int *a, int n){
    int i,minindex,j,temp;
    for(i=0;i<= n-2;i++){
        minindex = i;
        for(j=i+1;j<n;j++){
            if(a[j]<a[minindex]){
                minindex=j;
            }
        }
        if(i!=minindex){
            temp = a[i];
            a[i] = a[minindex];
            a[minindex] = temp;
        }
    }
}

int main(){
    int i;
    int a[] = {4,77,1,36,19,-307,481};
    SSort(a,7);
    for(i=0;i<7;i++){
        printf("%d ",a[i]);
    }
    return 0;
}

//O(n^2) - for Best, Worst and Average
