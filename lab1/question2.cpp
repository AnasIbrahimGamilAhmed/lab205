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
        cout<<a[i]<<" ";
    }
    
}
void searching(int a[],int size,int number){
    for (int i = 0; i < size; i++)
    {
        if (a[i] == number)
        {
            cout<<"number found at index "<<i<<endl;
            return;
        }
    }
    cout<<"number not found"<<endl;
}
void swapping(int &a,int &b){
    int temp=a;
    a=b;
    b=temp;
}
void replacingiteminarray(int arr[], int size, int oldItem, int newItem){
    for (int i = 0; i < size; i++){
        if (arr[i] == oldItem){
            arr[i] = newItem;
            return;
        }
    }
}
void arrayinascendingorder(int arr[], int size){
    for (int i = 0; i < size - 1; i++){
        for (int j = 0; j < size - i - 1; j++){
            if (arr[j] > arr[j + 1]){
                swapping(arr[j], arr[j + 1]);
            }
        }
    }
}
int main(){
    int size,number,a,b,oldItem,newItem;
    cout<<"enter the size of the array: ";
    cin>>size;
    int arr[size];
    readingArray(arr,size);
    displayingArray(arr,size);
    cout<<"enter number you need to search for it ";
    cin>>number;
    searching(arr,size,number);
    cout<<"enter two numbers to swap them ";
    cin>>a>>b;
    swapping(a,b);
    cout<<"after swapping a= "<<a<<" b= "<<b<<endl;
    cout<<"enter the old item and new item to replace it ";
    cin>>oldItem>>newItem;
    replacingiteminarray(arr,size,oldItem,newItem);
    displayingArray(arr,size);
    cout<<"array in ascending order: ";
    arrayinascendingorder(arr,size);
    return 0;
}