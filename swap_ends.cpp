#include <iostream> //lets us use cout 
using namespace std; //so we don’t use std:: each time
void swapValues(int* a, int* b) { //takes two addresses
int temp = *a;//saves first value
*a = *b; //puts second value first 
*b = temp; //put saved value in second
} 
int main() { //programs body starts here
int scores[5] = {85, 90, 78, 92, 88}; // the array 
swapValues(&scores[0], &scores[4]); //swap first and last 
for (int i = 0; i < 5; i++) { //goes through the array 
cout << scores[i] << " ";  //prints each value
} 
cout << endl; // new line 
return 0; // end program 
}
