#include<bits/stdc++.h>

using namespace std;

int main(){
    int arr[]={2,7,11,15};
    int target = 9;

    int i=0,j=3;
    while(i<=j){
        if(arr[i]+arr[j]==target){
            cout<<i<<j;
            break;
        }
        else if(arr[i]+arr[j]>target){
            i++
        }
        else{
            j--;
        }
       
    }

    return 0;
}
