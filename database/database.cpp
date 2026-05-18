#include "database.h"

void Database::set(const string &key, const string &value)
{
    mp[key] = value;
}

string Database::get(const string &key)
{
    if (mp.find(key) == mp.end())
        return "(nil)";
    return mp[key];
}

bool Database::exists(const string &key)
{
    return mp.find(key) != mp.end();
}

bool Database::del(const string &key)
{
    return mp.erase(key);
}
