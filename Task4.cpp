#include<iostream>
using namespace std; 
float discount(string day, string month, float amount);
main()
{
    string day, month;
    float amount;
    cout << "Enter day:";
    cin >> day;
    cout << "Enter month:";
    cin >> month;
    cout << "Enter amount:";
    cin >> amount;
    float result = discount(day, month, amount);
    cout << "payAble amount:" << result << endl;

}
float discount(string day, string month, float amount)
{
    if(day == "sunday" && month == "October")
    {
       float payableAmount = amount - 90/100;
        return payableAmount;
       
    }
    if(day == "sunday")
    {
        float payableAmount = amount - (amount * .05);
         return payableAmount;
    }
    if(day != "sunday" && month != "October")
    {
        float payableAmount = amount ;
        return payableAmount;
    }
   
       

}
