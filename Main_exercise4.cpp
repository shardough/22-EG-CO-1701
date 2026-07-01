#include <iostream>
using namespace std;

int main() 
{
    //this is a variable to hold the name supplied by the user
    string name;
    
    cout << "Pls input name: ";
    
    //an input operation receiving the user's name
    cin >> name;
    cout << endl;
    
    //A final message output to the user.
    cout << "This user bears the name " << name;
return 0;
}