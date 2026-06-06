
#include <vector>

std::vector<int> g_vec;

extern "C" void push_back(int item)
{
    g_vec.emplace_back(item);
}

extern "C" int cnt()
{
    return g_vec.size();
}
