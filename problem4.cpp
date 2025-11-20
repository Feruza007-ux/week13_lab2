#include <iostream>
using namespace std;


int maxValue(int* ptrs[], int size) {
    int max = *ptrs[0];
    for (int i = 0; i < size; i++) {
        if (max < *ptrs[i]) {
            max = *ptrs[i];
        }
    }
    return max;
}

int main() {
    int size;
    cin>>size;
    int arr[size];
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }
    int* ptrs[size];
    for (int i = 0; i < size; i++) {
        ptrs[i] = &arr[i];
    }
    int(*fp)(int* [],int)= maxValue;
    cout<<fp(ptrs,size)<<endl;
    return 0;

}