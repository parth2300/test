// Part 1 Random Numbers, Relational Operators, and Conditional Statements

#include <iostream>
#include <cstdlib>
#include <string>
using namespace std;

int main()
{
   int guess;
   
    const int MIN_VALUE = -10;
    const int MAX_VALUE = 10;

   
    unsigned int seed = time(0);
    srand(seed);

    int num = (rand() % (MIN_VALUE - MAX_VALUE + 1 )) + MIN_VALUE;

    cout << "************************************************" << endl; 
    cout << "*        WELCOME TO THE GUESSING GAME          *" << endl;
    cout << "************************************************" << endl;



    cout << endl;

    //Tells whether the number is positive or negative
    if (num > 0) {
        cout << "The number is positive!" <<  endl;
    } else {
        cout << "The number is negative!" << endl;
    }


    //Tells whether the number is even or odd
    if (num % 2 == 0) {
        cout << "The number is even!" << endl;
    } else {
        cout << "The number is odd!" << endl;
    }
    
    //Will tell what range the number is between
    if (num <= 0 && num >= -4) {
        cout << "The number is between -4 to 0!" << endl;
    }if (num <= 10 && num >= 5) {
        cout << "The number is between 5 to 10!" << endl;
    }if (num <= -5 && num >= -10) {
        cout << "The number is between -10 to -5" << endl;
    }if (num <= 4 && num >= 1) {
        cout << "The number is between 1 to 4" << endl;
    }

    cout << endl;

    cout << "  GUESS THE NUMBER: ";
    cin >> guess;

    cout << endl;

    if (num == guess) {
         cout << "Congrats your guess was the right choice! The number is " << num<< endl;
    } else { 
        cout << "I'm sorry the correct number was " << num << endl;
    } 


    return 0;
}
