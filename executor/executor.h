#pragma once

#include "../database/database.h"
#include "../command/command.h"

class Executor
{
private:
    Database &db;

public:
    Executor(Database &db);
    string excute(const Command &command);
};
