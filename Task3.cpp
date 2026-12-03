#include<iostream>
using namespace std;
float number( char letter, float value);
main()
{
char letter;
float value;
cout << "Enter letter():";
cin >> letter;
cout << "Enter value:";
cin >> value;
float result = number(letter, value);
  cout << " result :" << result << endl;
}
float number( char letter, float value)
{
    if(letter == 's' ){
      float square = 4 * value;
      return square;
    }
if(letter == 'c')
{
float circle = 6.28 * value;
return circle;
}
if(letter == 't')
{
   float triangle = 3 * value;
    return triangle;
}
if(letter == 'h')
{
float hexagonal = 6 * value;
return hexagonal;
}
}
   
   
   


   
 