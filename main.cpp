/******************************************************************************
# Author:           Lucy Price & Andy Joy
# Assignment:       Discussion 5 - Fun With Statistics
# Date:             May 9, 2026
# Description:      This program will take a number of integers from user
#                   depending on how many numbers they choose to input. It will
#                   then calculate and output the minimum, maximum, sum and 
#                   average numbers.
# Input:            userInput and numCount as integers.
# Output:           average as double, sum, max and min as integers.
# Sources:          Discussion 5 resources, and zybooks chapter 5.
#******************************************************************************/
#include <iostream>
#include <string>
#include<iomanip>
using namespace std;

// Main function
int main() {

//Declare variables
  string userString;
  string temp;
  int i = 0;
  int j = 0;

  //welcome message
  cout << "Welcome to the Palindrome Program!" << endl;

  //get user input string
  cout << "\nPlease enter a word or phrase: ";
  getline(cin, userString);
  


  //assignm temp with userString
  temp = userString;

  //j is reverse userstring
  j = userString.length() - 1;

  //start of while loop
  while(i < j) {
    swap(userString[i], userString[j]);
    i++;
    j--;
  }

  //if statement for output
  if (temp == userString) {
    cout << userString << " is a palindrome!" << endl;
  }
  else {
    cout << userString << " is not a palindrome!" << endl;
  }

  //goodbye message
  cout << "\nThank you for using this program!" << endl;

  return 0;
}