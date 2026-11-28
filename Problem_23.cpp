#include <iostream>
using namespace std;


void PrintFirstLetterOfEachWord(string line)
 {
    bool IsFirstLetter = true;
    cout << "First letters of this string:\n";
    
    for ( int i = 0 ; i < line.length() ; i++ )
    {
        if(line[i] != ' ' && IsFirstLetter == true)
        {
            cout << line[i] << endl;
        }

        IsFirstLetter = (line[i] == ' ' ? true : false);
    }
 }
int main()
{

	string line;
    cout << "Please enter ur string: ";
    getline(cin , line);
	PrintFirstLetterOfEachWord(line);
	
	
	
	
	return 0;
}
