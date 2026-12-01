//bubble sort 
#include <iostream>
using namepsace std;

int main(){
    int size;
    cout<<"enter total element count:";
    cin<<size:
    int a[size] = {0};
    cout<<endl<<"enter array elements";
    for (int i =0;i<size;i++){
        cin>>a[i];
    }
    for(int i=0;i<size;i++){
        if(a[i]>a[i+1]){
            int temp = a[i];
            a[i] = a[i+1];
            a[i+1] = temp;
        }
    }
}