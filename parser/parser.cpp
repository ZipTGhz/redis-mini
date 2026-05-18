#include "parser.h"

#include <sstream>

Command Parser::parse(const string &input)
{
    stringstream ss(input);

    string cmd;
    ss >> cmd;

    Command command;

    if (cmd == "SET")
        command.type = CommandType::SET;
    else if (cmd == "GET")
        command.type = CommandType::GET;
    else if (cmd == "DEL")
        command.type = CommandType::DEL;
    else if (cmd == "EXISTS")
        command.type = CommandType::EXISTS;
    else
        command.type = CommandType::UNKNOWN;
    
    string arg;
    while (ss >> arg)
    {
        command.args.push_back(arg);
    }
    
    return command;
}