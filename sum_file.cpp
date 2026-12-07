#include <iostream> //lets us use cout & cerr
#include <fstream> //lets us use fstream, read files
using namespace std; //so we don’t use std:: each time
int main () { //program starts here
ifstream inFile("numbers.txt"); //opens the file
if (!inFile.is_open()) { //checks if the file opened
cerr << "Error: cannot open numbers.txt " << endl; //error message
return 1; //stop the program
}
int x, sum = 0; // x holds each number, sum starts at 0
while (inFile >> x) { //read until the end of file
sum += x; //adds number to the sum
} 
cout << "Sum: " << sum << endl; //prints the sum
inFile.close(); //close the file
return 0; //end of program
} 
