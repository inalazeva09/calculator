/**
* Name: Ina Lazeva
* Program Name: Make a Calulator 
* Date: Septembr 9, 2025
* Extra: color for text set to white
*/

#include <iostream>
using namespace std; 

int main() {
    
    int x; 
    int y; 
    int sum; 
    
    cout << "\033[35mWelcome to Ina's Calculator. Enter two numbers and find out the answers in different arithmetic operators." << endl;

    cout << "\033[35mEnter a number: "; 
    cin >> x; 

    cout << "\033[35mEnter another number: "; 
    cin >> y; 
    sum = x + y;
    cout << "\033[35mAddition: " << x << " + " << y << " = " << sum << endl;

    sum = x - y; 
    cout << "\033[35mSubtraction: " << x << " - " << y << " = " << sum <<  endl;
    
    sum = x * y; 
    cout << "\033[35mMultiplication: " << x << " x " << y << " = " << sum <<  endl;

    sum = x / y; 
    cout << "\033[35mDivision: " << x << "/" << y << " = " << sum << endl;

    sum = x % y; 
    cout << "\033[35mModulus: " << x << " % " << y << " = " << sum << endl; 

    sum = x++; 
    cout << "\033[35mIncrement of given number: " << x << endl;
    
    sum = y--; 
    cout << "Decrement of given number: " << y << endl; 


}
