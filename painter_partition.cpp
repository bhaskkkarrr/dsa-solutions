#include <iostream>
#include <vector>
using namespace std;
bool isValid(vector<int> &arr , int m, int mid){
    int n = arr.size();
    int board = 1, time = 0;
    for(int i = 0; i < n; i++){
        if(arr[i] > mid) return false;
        if(arr[i] + time <= mid){
            time += arr[i];
        }else{
            board++;
            time = arr[i];
        }
    }
    return board <= m ? true : false;
}
int minimumTime(vector<int> &arr , int m){
    int n = arr.size();
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }
    int st = 0, end = sum, ans = -1;
    while (st <= end){
        int mid = st + (end-st)/2;
        if(isValid(arr , m, mid)){
            ans = mid;
            end = mid - 1;
        }else{
            st = mid + 1;
        }
    }
    return ans;
}
int main(){
    vector <int> arr = {40, 30, 10, 20};
    int n = 4, m = 2;
    cout << minimumTime(arr, m);
    return 0;
}