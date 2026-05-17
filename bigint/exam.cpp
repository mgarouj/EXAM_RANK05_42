#include "bigint.hpp"
#include <algorithm>

void bigint::remove_zeros()
{
    while (store.size() > 1 && store[0] == '0')
        store.erase(0, 1);
}

std::string bigint::add_string(const std::string &a, const std::string &b) const
{
    std::string r;
    int i = a.size() - 1;
    int j = b.size() - 1;
    int c = 0;
    int s;

    while (i >= 0 || j >= 0 || c)
    {
        s = c + (i >= 0?a[i--] - '0': 0) + (j>=0?b[j--] - '0': 0);
        r += (s%10) + '0';
        c = s/10;
    }
    std::reverse(r.begin(), r.end());
    return r;
}

unsigned long long bigint::from_string(const std::string &s) const
{
    unsigned long long r = 0;
    for (size_t i = 0; i < s.size(); i++)
    {
        char c = s[i];
        if (!isdigit(c))
            throw std::invalid_argument("err");
        r = r * 10 + (c - '0');
    }
    return r;
}

bigint::bigint() : store("0")
{

}

bigint::bigint(const bigint& o) : store(o.store)
{

}
bigint::bigint(const std::string &s): store(s)
{
    remove_zeros();
}

bigint::bigint(unsigned long long n) : store(std::to_string(n))
{

}

bigint &bigint::operator=(const bigint& o)
{
    if (this != &o)
    {
        store = o.store;
    
    }
    return *this;
}
