#include <iostream>
using namespace std;
double square (double x) {
    cout<<"SQUARE: ";
    return x*x;
}
double cube(double x) {
    cout<<"CUBE: ";
    return x*x*x;
}
double apply(double x, double(*fp)(double)) {
    return fp(x);
}
int main() {
    double val;
    cout<<"Enter value of x: ";
    cin>>val;
    cout<<apply(val,square)<<endl;
    cout<<apply(val,cube);
    return 0;

}