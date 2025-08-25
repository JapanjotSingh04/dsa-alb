#include<iostream>
using namespace std;

void removeduplicates(int arr[],int length){
int i=0;
int j=1;

    for(i=0;i<length;){
        int j=i+1;
        if(arr[i]==arr[j]){
            for(int k=j;k<length;k++){
                arr[k]=arr[k+1];
            }
            length--;
        }
        else i++;

        for (int i = 0; i < length; i++)
        {
            cout<<arr[i]<<" ";
        }
        

    }


}

int main(){
    int ar[9]={1,1,3,3,3,6,7,9,9};
removeduplicates(ar,9);
    

}


