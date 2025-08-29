//Part 2 - Switch Statements
//Write a math program that meets the following requirements:
//1. Ak the user for two numbers and store them as integers.
//2. Ask the user for a single math operator (+-*/%) and use cin.get() to save the operator as a character.
//3. Use a switch statement to check which operator the use chose. 
//4. Complete the math operation the numbers provided and output the results. 
//5. The default case of the switch statement should otify the user that they did not enter a valid operator. 


#include <iostream>
using namespace std;

int main()
{
    char oper;

    int int1, int2;

    //Asking for the integers and operators of the program
    cout << "Please enter an integer: " ;
        cin >> int1;
    cout << "Please enter another integer: ";
        cin >> int2;

    cout << "Please enter a single math operator: ";
        cin >> oper;
     //oper = cin.get();

    //Switch statement that stores operator into a char
    double prod;
    switch (oper) {
        case '*':
            prod = int1 * int2;
            break;
        case '-':
            prod = int1 - int2;
            break;
        case '+':
            prod = int1 + int2;
            break;
        case '/': 
           if (int2 != 0) {
                prod = int1 / int2;
            } else {
                cout << "You cannot divide by 0. Please try again." << endl;
                
            } break;
        case '%':
            if (int2 != 0) { 
                prod = int1 % int2;
            }    else { 
                cout << "You cannot divide by 0. Please try again." <<  endl;
             
            }
              break;
    }
    cout << int1 << " " << oper << " " << int2 << " = " << prod << endl;        
        return 0;
}
