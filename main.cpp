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
using namespace std;

// Main function
int main() {

//Declare variables
  string userString;
  string temp;
  bool palindrome = true;

  //welcome message
  cout << "Welcome to the Palindrome Program!" << endl;

  //get user input string
  cout << "\nPlease enter a word or phrase: ";
  getline(cin, userString);

  temp = userString;
  
  string clean = "";
  for (char c : userString) {
    if(isblank(c)) {
      
    } else {
        clean.push_back(tolower(c));
    }
  }

  for(int i = 0; palindrome && i < clean.size()/2; i++) {
    palindrome = clean[i] == clean[clean.size()-(i + 1)];
  }

  //if statement for output
  if (palindrome) {
    cout << temp << " is a palindrome!" << endl;
  }
  else {
    cout << temp << " is not a palindrome!" << endl;
  }

  //goodbye message
  cout << "\nThank you for using this program!" << endl;

  return 0;
}