//to count even and odd numbers in a array
#include<iostream>
using namespace std;

pair<int,int> count(int arr[], int size){
    int odd = 0,even = 0;
    for(int i = 0; i < size; i++){
        if(arr[i] % 2 == 0)
            even++;
        else
            odd++;
    }
    return {even,odd};
}

int main(){
    int arr[] = {1,2,3,4,5};
    int size = sizeof(arr)/sizeof(arr[0]);
    auto reasult = count(arr,size);
    cout<<"Even Numbers: "<<reasult.first<<endl;
    cout<<"Odd Numbers: "<<reasult.second<<endl;
}
