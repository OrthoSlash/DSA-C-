#include<iostream>
#include<climits>
using namespace std;
int secondLargest(int arr[],int size){
    int l = INT_MIN;
    int l2 = INT_MIN;
    for(int i = 0; i < size; i++){
        if(arr[i] > l){
            l2 = l;
            l = arr[i];
        }else if(arr[i] < l && arr[i] > l2)
            l2 = arr[i];
    }
    return l2;
}

int main(){
    int arr[] = {1,34,5,45,37};
    int size = sizeof(arr)/sizeof(arr[0]);
    cout<<secondLargest(arr,size);
}
