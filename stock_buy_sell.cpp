#include<iostream>
#include<vector>
#include <climits>
using namespace std;
int maxProfit(int arr[], int n ){
    int buy = INT_MAX;
    int sell = INT_MIN;
    int buyDay, profit;
    for(int i = 0; i < n; i++){
        if(arr[i] < buy){
            buy = arr[i];
            buyDay = i;
        }
    }
    for(int i = buyDay+1; i < n; i++){
        if(arr[i] > sell){
            sell = arr[i];
        }
    }
    profit = sell - buy;
    if(profit <= 0){
        return 0;
    }else{
        return profit;
    }
}
int main(){
    int arr[5]= {7,6,4,3,1};
    cout << maxProfit(arr,5) << endl;
    return 0;
}