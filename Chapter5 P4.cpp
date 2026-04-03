/*
File Name: Chapter5Ex23.cpp
Developer/Programmer: Chris Maxey
Date: 04/2/26
Requirements: This program displays two patterns (Pattern A and Pattern B)
using loops. The program uses input validation allowing
the user to repeat the program.
*/

#include <iostream>
using namespace std;

// Function to display Pattern A (increasing +)
void patternA()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 0; j < i; j++)
            cout << "+";
        cout << endl;
    }
}

// Function to display Pattern B (decreasing +)
void patternB()
{
    for (int i = 10; i >= 1; i--)
    {
        for (int j = 0; j < i; j++)
            cout << "+";
        cout << endl;
    }
}

// Function to validate user choice to repeat program
char getChoice()
{
    char choice;
    cout << "\nRun program again? (y/n): ";
    cin >> choice;

    while (choice != 'y' && choice != 'n')
    {
        cout << "Invalid. Enter y or n: ";
        cin >> choice;
    }

    return choice;
}

int main()
{
    char again;

    do
    {
        cout << "Pattern A\n";
        patternA();

        cout << "\nPattern B\n";
        patternB();

        again = getChoice();

    } while (again == 'y');

    cout << "Program ended.\n";

    return 0;
}

/*
Pseudocode

Start program

DO
    Display "Pattern A"
    Call function to display Pattern A
        Loop from 1 to 10
            Print "+" increasing each line

    Display "Pattern B"
    Call function to display Pattern B
        Loop from 10 down to 1
            Print "+" decreasing each line

    Ask user if they want to run program again (y/n)
    While input is not 'y' or 'n'
        Ask again

WHILE user chooses 'y'

Display "Program ended"
End program
*/