#include<iostream>
using namespace std;
bool integer(int n1,int n2);
main(){
    int n1, n2;
    cout << "Enter number1:";
    cin >> n1;
    cout << "Enter number2:";
    cin >> n2;
   bool result = integer(n1,n2);
    cout << "result:)" << result << endl; 
    
}
bool integer(int n1, int n2){
    if(n1 > n2){
        return true;
    }
    if(n1 < n2){
        return false;
    }
}