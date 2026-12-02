#include "process.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void proto::PrintTXT(const char* fname)
{
    ifstream fin(fname);
    string s;
    while (getline(fin, s))
    {
        cout << s << endl;
    }
    cout << endl;
}

bool proto::CountSymbols(const char* fname, int& countPlus, int& countMinus, int& countEqual)
{
    countPlus = 0;
    countMinus = 0;
    countEqual = 0;

    ifstream fin(fname);
    if (!fin.is_open())
    {
        return false;
    }

    string s;
    while (getline(fin, s))
    {
        for (unsigned i = 0; i < s.length(); i++)
        {
            if (s[i] == '+')
                countPlus++;
            else if (s[i] == '-')
                countMinus++;
            else if (s[i] == '=')
                countEqual++;
        }
    }

    return true;
}
