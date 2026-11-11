#include<stdio.h>
#include<stdlib.h>
//time complexity is o(n2)
//space complexity is o(1) apart from the space needed
int main(){
    int arr[]={11,17,23,1,5,4};
    int n=sizeof(arr)/sizeof(int);
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            int temp;
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }





    return 0;
}
