#include <iostream>
using namespace std;

int binarysearch(int arr[], int size, int key)
{
    int start = 0;
    int end = size - 1;
    int mid = (start + end) / 2;
    while (start <= end)
    {
        if (arr[mid] == key)
        {
            return mid;
        }
        if (key > arr[mid])
        {
            start = mid + 1;
        }
        else {
            end = mid - 1 ;

        }
        mid = (start + end) /2; 
    }
    return -1;
}
int main()
{
    // time complexity
    // big O notation -->   theta      --> omega
    // upper band     -->   for averge --> lower band
    //  complete the time complexity with love babbar
    //  key = 12   condition 8 == key? false 8 is not key
    //  now push to next element by increasing order to 12 == key ? --> if true return index
    //  binary search by babar and practise of binary search in dsa
    int even[6] = {2, 4, 6, 8, 12, 18};
    int odd[5] = {3, 8, 11, 14, 16};
    int index = binarysearch(even , 6 , 18);
cout << "index of key is : "<<index ;

    return 0;
}