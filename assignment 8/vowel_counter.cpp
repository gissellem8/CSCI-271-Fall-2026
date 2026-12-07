#include <iostream>
#include <string> 
using namespace std;
int main() {
string sentence;
cout <<  "Enter a sentence: "; 
getline (cin, sentence);
int count = 0;
for (int i = 0; i < sentence.length(); i++ ) {
char c = tolower (sentence [ i ] );
if ( c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ) {
count ++;
}
}
cout << "Vowels: " << count  << endl; 
return 0;
} 
