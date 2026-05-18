#pragma once

#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <utility>

using namespace std;

class Testcase
{
private:
    vector<string> input;
    vector<string> expected;
    int i = 0;

public:
    Testcase(const string &filePath);
    pair<string, string> getTest()
    {
        if (i >= input.size())
            return pair<string, string>("", "");
        auto p = pair<string, string>(input[i], expected[i]);
        ++i;
        return p;
    }
};

Testcase::Testcase(const string &filePath)
{
    ifstream f(filePath);

    if (!f.is_open())
    {
        return;
    }

    string line;

    while (getline(f, line))
    {
        if (line == "INPUT:")
        {
            while (getline(f, line))
            {
                if (line.empty())
                    break;
                input.push_back(line);
            }
        }
        else if (line == "EXPECTED:")
        {
            while (getline(f, line))
            {
                if (line.empty())
                    break;
                expected.push_back(line);
            }
        }
    }

    // for (int i = 0; i < 22; i++){
    //     cout << input[i] << " - " << expected[i] << endl;
    // }
}
