#include <iostream>
using namespace std;
int isEven(int x) {
    if (x % 2 == 0) {
        return 1;
    }
    else {
        return 0;
    }
}
int main() {
    int n;
    cout<<"Enter size of array: ";
    cin>>n;
    cout<<"Enter array elements: ";
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin>>arr[i];
    }
    int (*fp[1])(int) = { isEven };
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (fp[0](arr[i])==1) {
            count++;
        }
    }
    cout<<"The number of even elements is: "<<count<<endl;
    return 0;

}