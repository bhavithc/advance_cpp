#include <stdio.h>
#include <unordered_map>
#include <string>
#include <iostream>

typedef int user_id;
typedef std::string user_name;
typedef int BOOL;

#define TRUE 1
#define FALSE 0

std::unordered_map<user_id, user_name> g_value;

int main()
{
    const BOOL b = FALSE;

    bool isValid = false;
    std::cout << std::boolalpha << isValid << "\n";

    return 0;
}