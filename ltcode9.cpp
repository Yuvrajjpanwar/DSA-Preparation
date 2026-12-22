//palindrome number leetcode probluem no 9
#include <iostream>
using namespace std;

int main() {
class solution{
    public:
    int ispalindrome(int x){
        if (x <0) return false;
        long long int rev = 0;
        while(x> 0){
            int digit =x%10;
            rev = rev*10+digit;
            x = x/10;
        }
        return (rev == x) ? true : false;
    }
};


return 0;

}