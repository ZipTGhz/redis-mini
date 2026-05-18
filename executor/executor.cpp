#include "executor.h"

Executor::Executor(Database &db) : db(db)
{
}

string Executor::excute(const Command &command)
{
    if (command.type == CommandType::SET)
    {
        if (command.args.size() != 2)
        {
            return "ERR: Wrong number of args";
        }

        db.set(command.args[0], command.args[1]);

        return "OK";
    }
    else if (command.type == CommandType::GET)
    {
        if (command.args.size() != 1)
        {
            return "ERR: Wrong number of args";
        }

        return db.get(command.args[0]);
    }
    else if (command.type == CommandType::DEL)
    {
        if (command.args.size() != 1)
        {
            return "ERR: Wrong number of args";
        }

        return db.del(command.args[0]) ? "1" : "0";
    }
    else if (command.type == CommandType::EXISTS)
    {
        if (command.args.size() != 1)
        {
            return "ERR: Wrong number of args";
        }

        return db.exists(command.args[0]) ? "1" : "0";
    }

    return "ERR: Unknown command!";
}
