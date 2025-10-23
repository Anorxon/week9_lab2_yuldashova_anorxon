#include <iostream>
using namespace std;
int sum_even(int n) {
    if (n ==0) {
        return 0;
    }
    if (n % 2 == 0) {
        return n + sum_even(n - 1);
    }else {
        return sum_even(n - 1);
    }
}
int main() {
    int n;
    cout<<"Enter number: ";
    cin>>n;
    cout<<"Sum of even numbers up to " << n << " is " << sum_even(n)<<endl;
    return 0;
}