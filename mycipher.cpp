#include <iostream>   // input/output
#include <string>     // string handling
#include <cctype>     // for isalpha, toupper
using namespace std;

int main(int argc, char* argv[])
{
    int shift = stoi(argv[1]);          // get shift value
    string input, filtered = "";        // original input and cleaned string

    getline(cin, input);                // read input line

    // Step 1: keep only letters and convert to uppercase
    for (char c : input)
    {
        if (isalpha(c))                 // keep only letters
        {
            filtered += toupper(c);    // convert to uppercase
        }
    }

    // Step 2: apply Caesar cipher shift
    for (int i = 0; i < filtered.length(); i++)
    {
        filtered[i] = (filtered[i] - 'A' + shift) % 26 + 'A';
    }

    // Step 3: print in blocks of 5 letters, 10 blocks per line
    int count = 0;      // count letters in current block
    int blocks = 0;     // count blocks in current line

    for (char c : filtered)
    {
        cout << c;
        count++;

        if (count == 5) // end of block
        {
            cout << " ";
            count = 0;
            blocks++;

            if (blocks == 10) // end of line
            {
                cout << endl;
                blocks = 0;
            }
        }
    }

    cout << endl; // final newline

    return 0;
}
