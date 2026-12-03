#include<iostream>
using namespace std;
bool parity( int n1);
main()
{
    int n1;
    cout << "Enter number:";
    cin >> n1;
   bool result = parity(n1);
   cout << " result:" << result << endl;

}
bool parity( int n1)
{
    int digit