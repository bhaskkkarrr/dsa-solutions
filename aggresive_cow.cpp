#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isPossible(vector <int> &arr, int c, int minAllowedDis){
    int n = arr.size();
    int cow = 1, lastPosition = arr[0];
    for(int i = 1; i < n; i++){
        if(arr[i] - lastPosition >= minAllowedDis){
            cow++;
            lastPosition = arr[i];
        }
        if(cow == c){
            return true;
        }
    }
    return false;
}
int minDistance(vector <int> &arr, int c){
    int n = arr.size();
    sort(arr.begin(), arr.end());
    int ans = -1;
    int st = 1; //minimum distance distance between two cows
    int end = arr[n-1] - arr[0]; //maximum distance between two cows
    while(st <= end) {
        int mid = st + (end - st)/2;
        if(isPossible(arr, c, mid)){
            ans = mid;
            st = mid + 1;
        }else{
            end = mid - 1;
        }
    }
    return ans;
}
int main(){
    vector<int> arr = {1, 2, 8, 4, 9};
    int c = 3;
    cout << minDistance(arr, c);
    return 0;
}