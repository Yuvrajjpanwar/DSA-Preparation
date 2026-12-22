// #include <iostream>
// using namespace std;
// // arr = 1,3,2,7,11,8 ---> 3,1,7,2,8,11 swap alternate in array 
// int main() {
// int arr[] = {3,2,7,11,8};
// for(int i = 0 ; i <5;i+=2){
//     if(i+1<5){
//         swap(arr[i],arr[i+1]);
//     }
// }
//     for(int i = 0 ; i <5 ;i++){
//         cout << arr[i]<<endl;
//     }

//     return 0;
// }


// leetcode merge sorted array leetcode probluem number 88
#include <iostream>
#include <vector>
using namespace std;
int main() {
class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int i = m - 1;       
        int j = n - 1;       
        int k = m + n - 1;   
        while (i >= 0 && j >= 0) {
            if (nums1[i] > nums2[j]) {
                nums1[k] = nums1[i];
                i--;
            } else {
                nums1[k] = nums2[j];
                j--;
            }
            k--;
        }
    while (j >= 0) {
        nums1[k] = nums2[j];
        j--;
        k--;
        }
    }
};
    

    return 0;
}