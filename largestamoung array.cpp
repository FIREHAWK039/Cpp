#include <iostream>
#include<math.h>
using namespace std;

int main()
{

    int arr[] = {1,3,52,5,244,432,11,12,55,64};
   // int mx = arr[0];
    mx = INT_MIN;
    for(int i =0;i<9; i++){
       // if(mx<arr[i]) mx = arr[i];
       mx= max(mx,arr[i]);
        
    }
    cout<<mx;
   
}
