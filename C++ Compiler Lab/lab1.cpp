#include <bits/stdc++.h>
using namespace std;
int main()

{

    ifstream file("text.cpp");
    if(!file)

    {

        cout << "File open failed!";

        return 1;

    }

    set<string> keywords = {
    "int", "float", "double", "char", "if", "else", "for", "while",
     "return", "void", "using", "namespace"

    };

    string word;

    int keywordCount = 0;

    int variableCount = 0;

    int numberCount = 0;

    cout << "Reserved Keywords:" << endl;

    while(file >> word)

    {

        if(keywords.count(word))

        {
        cout << word << " ";
         keywordCount++;
      }

    }

    file.clear();

    file.seekg(0);

    cout << "\n\nVariables:" << endl;

    while(file >> word)

    {

        if(isalpha(word[0]) && !keywords.count(word))

        {

            cout << word << " ";

            variableCount++;

        }

    }

    file.clear();

    file.seekg(0);

    cout << "\n\nNumbers:" << endl;

    while(file >> word)

    {

        if(isdigit(word[0]))

        {

            cout << word << " ";

            numberCount++;

        }

    }

    cout << "\n\n";

    cout << "Total Reserved Keywords = " << keywordCount << endl;

    cout << "Total Variables = " << variableCount << endl;

    cout << "Total Numbers = " << numberCount << endl;

    file.close();

    return 0;

}
