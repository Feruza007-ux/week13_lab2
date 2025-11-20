#include <iostream>
using namespace std;

bool greaterThan10(int x) {
    return x>10;
}
int countIf(int arr[], int size, bool(*fp)(int)) {
   int count  = 0;
    for (int i = 0; i < size; i++) {
        if (fp(arr[i])) {
            count++;
        }
    }
    return count;
}
int main() {
    int size;
    cin>>size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    bool(*fp)(int)=greaterThan10;
    cout<<countIf(arr, size, fp)<<endl;
    return 0;


}