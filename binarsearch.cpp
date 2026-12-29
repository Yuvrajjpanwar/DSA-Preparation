// // #include <iostream>
// // using namespace std;
// // int main() {
// //     int arr[] = {10, 20, 30, 40, 50};
// //     int n = 5;
// //     int key;

// //     cout << "Enter number: ";
// //     cin >> key;

// //     int low = 0, high = n - 1;

// //     while (low <= high) {
// //         int mid = (low + high) / 2;

// //         if (arr[mid] == key) {
// //             cout << "Element found at index " << mid;
// //             return 0;
// //         }
// //         else if (arr[mid] < key) {
// //             low = mid + 1;
// //         }
// //         else {
// //             high = mid - 1;
// //         }
// //     }

// //     cout << "Element not found";

// //     return 0;
// // }

// #include <iostream>
// using namespace std;
// /* now lets suppose we have an array
// int arr = {1,2,3,3,5}
// now we have to find the first and last index ok element k
// suppose k = 3
// so the first index of k is 2
// so the last index of k is 3
// */
// int fir_occ(int arr[], int n, int k)
// {
//     int s = 0, e = n - 1;
//     int mid = s + (e - s) / 2;
//     int ans = -1;
//     while (s <= e)
//     {
//         if (arr[mid] == k)
//         {
//             ans = mid;
//             e = mid - 1;
//         }
//         else if (k < arr[mid])
//         {
//             e = mid - 1;
//         }
//         else if (k > arr[mid])
//         {
//             s = mid + 1;
//         }
//         int mid = s + (e - s) / 2;
//     }
//     return ans;
//     cout << ans ;
// }
// int last_occ(int arr[], int n, int k)
// {
//     int s = 0, e = n - 1;
//     int mid = s + (e - s) / 2;
//     int ans = -1;
//     while (s <= e)
//     {
//         if (arr[mid] == k)
//         {
//             ans = mid;
//             s = mid + 1;
//         }
//         else if (k < arr[mid])
//         {
//             e = mid - 1;
//         }
//         else if (k > arr[mid])
//         {
//             s = mid + 1;
//         }
//         int mid = s + (e - s) / 2;
//     }
//     return ans;
//     cout << ans ;
// }
// int main()
// {
//     int even[5] = {1, 2, 3, 3, 5};

// cout << "occurance of k is " << fir_occ(even,5,3);
// cout << "occurance of k is " << last_occ(even,5,3);
//     return 0;
// }


// vector by apna college

#include <iostream>
#include <vector>
using namespace std;

int main() {
vector<int> vec;
vector<int> vec_1 = {1,2,3};
vector<int> vec_2(3,0);
    cout << vec_2[0];
    cout << vec_2[1];
    cout << vec_2[2];



    // for each loop
    for(int i : vec_2){
cout << i <<endl;
    }
    return 0;
}