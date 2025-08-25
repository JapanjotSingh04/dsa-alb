#include <iostream>
using namespace std;

void Removeduplicates(int arr[],int len){

    for(int i=0;i<len;i++){
    for(int j=i+1;j<len;){
        if(arr[i]==arr[j]){
            for(int k=j;k<len-1;k++){
                arr[k]=arr[k+1];
            }
            len--;
        }else{
            j++;
        }
    }
} 

for(int i=0;i<len;i++){
    cout<<arr[i]<<" ";
}
}

int main(){
    int arr[10]={1,2,3,4,4,4,4,5,5,5};
int len = sizeof(arr) / sizeof(arr[0]);


    return 0;
}