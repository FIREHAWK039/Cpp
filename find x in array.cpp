#include <iostream>
#include<math.h>
using namespace std;

int main()
{

    int x;
    cout<<"enter length of array";
    cin>>x;
    int arr[x];
    for(int i =0;i<x; i++){
        cin>>arr[i];
    }
    
    int t;
    cout<<"enter target:";
    cin>>t;
    
    bool flag = false;
    for (int i=0; i<=x; i++){
        if(arr[i]==t){
            flag =true;
            break;
        }
        
    }
    if (flag==true) cout<<"present";
        else cout<<flag;
}