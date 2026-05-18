#include <iostream>
#include <utility>

#include "./parser/parser.h"
#include "./executor/executor.h"
#include "./test/testcase.cpp"

using namespace std;

int main()
{
    Testcase tc("./test/lv0.txt");

    Database db;
    Executor executor(db);
    
    while (true)
    {
        pair<string, string> p = tc.getTest();
        if (p.first == "")
            break;

        Command command = Parser::parse(p.first);

        auto result = executor.excute(command);

        if (result != p.second)
        {
            cout << p.first << " - " << p.second << endl;
            cout << result << "@@@" << p.second << endl;
        }
    }

    return 0;
}