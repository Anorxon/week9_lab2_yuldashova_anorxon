#include <iostream>
using namespace std;

int main() {
    int n, g;
    float sum=0, avearge;
    cout<< "Enter the number of students: ";
    cin >> n ;
    while (n>100 || n<1) {
        cout<<"Enter the number of students: ";
        cin >> n ;
    }
    for (int i=0; i<n; i++) {
        cout<<"Enter the grades of students: ";
        cin >> g ;
        while (g<0 || g>100) {
            cout<<"Enter the grades of students: ";
            cin >> g ;
        }
        sum+=g;
    }
    avearge=sum/n;
    cout << "Average grade of students: " << avearge << endl;
    return 0;
}