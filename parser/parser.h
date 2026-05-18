#pragma once

#include <string>

#include "../command/command.h"

using namespace std;

class Parser
{
public:
    static Command parse(const string &input);
};
