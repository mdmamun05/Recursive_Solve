#include<bits/stdc++.h>
using namespace std;

int printN(int n){
    if(n == 1)
        return 1;
        cout << n << endl;
    return printN(n-1);
    
}

int print1(int m){
    if(m==1)
        return 1;
    print1(m-1);
    cout << m << endl;
}

int main(){
    cout << "Print N to 1" << endl;
    cout << printN(5) << endl;
    cout << "Print 1 to N" << endl;
    cout << print1(5);
}