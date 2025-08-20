#include <iostream>
#include <vector>
using namespace std;
bool hasTripletSum(vector<int> &arr, int &target){
    int n = arr.size();

    // Best Approach[Time Complexity - O(n^2)]
    for(int i = 0; i < n-2; i++){
        int st = i+1, end = n-1;
        int requiredSum = target - arr[i];
        while(st<end){
            if(arr[st] + arr[end] == requiredSum){
                return true;
            }else if(arr[st] + arr[end] < requiredSum){
                st++;
            }else{
                end--;
            }
        }
    }
        
    // // Brute Forece Approach[Time Complexity - O(n^3)]
    // for (int i = 0; i < n; i++){
    //     for (int j = 1; j < n; j++){
    //         for (int k = 2; k < n; k++){
    //             if (arr[i] + arr[j] + arr[k] == target){
    //                 return true;
    //             }
    //         }
    //     }
    // }
    return false;
}

int main(){
    vector<int> arr = {1, 4, 45, 610, 8};
    int target = 13;
    if(hasTripletSum(arr,target)){
        cout << "True";
    }else{
        cout << "False";
    }
    return 0;
}