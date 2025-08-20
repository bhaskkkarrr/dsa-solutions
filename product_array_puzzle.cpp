#include <iostream>
#include <vector>
using namespace std;
vector<int> productExceptSelf(vector<int> &arr)
{
    int n = arr.size();
    vector<int> res(n, 0);

    // Best Approach[Time Complexity- O(n)]
    int zeros = 0, idx = -1, product = 1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == 0)
        {
            zeros++;
            idx = i;
        }
        else
        {
            product *= arr[i];
        }
    }

    if (zeros == 0)
    {
        for (int i = 0; i < n; i++)
        {
            res[i] = product / arr[i];
        }
    }
    else if (zeros == 1)
    {
        res[idx] = product;
    }

    // // Brute Force Approach [Time complexity - O(n^2)]
    // for(int i = 0; i < n; i++){
    //     int product = 1;
    //     for(int j = 0; j < n; j++){
    //         product *= arr[j];
    //     }
    //     product /= arr[i];
    //     res[i] = product;
    // }

    // // Better Approach[Time complexity - O(n) & Space Complexity- O(n)]
    // vector<int> prefPro(n), suffProd(n);
    // prefPro[0] = 1;
    // for(int i = 1; i < n; i++){
    //     prefPro[i] = arr[i-1] * prefPro[i-1];
    // }

    // suffProd[n-1] = 1;
    // for(int j = n-2; j >= 0; j--){
    //     suffProd[j] = arr[j+1] * suffProd[j+1];
    // }

    // for(int k = 0; k < n; k++){
    //     res[k] = prefPro[k] * suffProd[k];
    // }

    return res;
}
int main()
{
    vector<int> arr = {10, 3, 5, 6, 2};
    vector<int> res = productExceptSelf(arr);
    for (int val : res)
    {
        cout << val << " ";
    }
}