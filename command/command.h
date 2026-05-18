#pragma once

#include <vector>
#include <string>

using namespace std;

enum class CommandType
{
    SET,
    GET,
    DEL,
    EXISTS,
    UNKNOWN,
};

struct Command
{
    CommandType type;
    vector<string> args;
};
