#include <iostream> 
#include <string>
#include <vector> 
using namespace std; 
int main() { 

vector <string> names = { "Wendy" , "Melissa" , "Sofia"}; 
string target; 
cout << "Search for: "; 
getline(cin, target);  
int foundIndex = -1; //
for (int i = 0; i < names.size(); i++) { 
if (names [ i ] == target) { 
foundIndex = i;
break;
} 
}
if (foundIndex != -1) {
cout << "Found at index " << foundIndex << endl; 
}else{
cout << "Not found" << endl;
}
return 0;
}

