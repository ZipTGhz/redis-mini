#pragma once

#include <unordered_map>
#include <string>

using namespace std;

class Database
{
private:
    unordered_map<string, string> mp;

public:
    void set(const string &key, const string &value);
    string get(const string &key);
    bool exists(const string &key);
    bool del(const string &key);
};
