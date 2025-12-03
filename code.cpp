// print sum of 1 to n numbers (return type)
#include<iostream>
using namespace std ;
int sum(int n){
    if(n<0) return 0;
    return n+sum(n-1); // breaking a problem int small problems
}
int main (){
    int n ;
    cout<<"enter value of n: ";
    cin>>n;
    cout<<sum(n);
}