//Using DAC (Divide and Conquer)
#include<stdio.h>

int BS(int *a,int i,int j,int x){
    if(i>j){
        return -1;
    }
    if(i==j){
        if(a[i]==x){
            return i;
        }
        else return -1;
    }
    else{
        int mid = (i+j)/2;
        if(a[mid]==x){
            return mid;
        }
        else if(a[mid]>x){
            return BS(a, i, mid-1, x);
        }
        else{
            return BS(a, mid+1,j,x);
        }
    }
}
int main(){
    int track[] = {1,11,45,68,190,201,312,6088,7013};
    printf("position of the key is %d in the array\n",BS(track,0,8,68));
    return 0;
}

//O(1) - Best Case
//O(logn) - Worst and Average Cases
