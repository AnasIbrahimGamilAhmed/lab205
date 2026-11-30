#include <iostream>
using namespace std;
void readingArray(int arr[],int size){
    for(int i=0;i<size;i++){
        cout<<"enter your elements";
        cin>>arr[i];
    }
}
void displayingArray(int a[],int size){
    for (int i = 0; i < size; i++)
    {
        if(i==0){cout<<"[";}

        cout<<a[i]<<" ";
        if (i==size-1){cout<<"]";}

    }
    
}
void reversingarray(int arr[],int size){
    int newarr[size];
    for (int i = 0; i < size; i++)
    {
        newarr[i]=arr[size-i-1];
    }
    displayingArray(newarr,size);
}
int main(){
    int size;
    cout<<"enter the size of the array: ";
    cin>>size;
    int arr[size];
    readingArray(arr,size);
    displayingArray(arr,size);
    return 0;
}