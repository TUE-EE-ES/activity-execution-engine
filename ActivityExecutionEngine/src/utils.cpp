#include "utils.h"
#include <algorithm>
#include <cctype>
#include <iterator>
#include <list>
#include <numeric>
#include <string>
#include <string_view>

std::string join(const std::string &delim, std::list<std::string> elems) {
    if (elems.empty()) {
        return "";
    }
    return std::accumulate(
            std::next(elems.begin()),
            elems.end(),
            *elems.begin(),
            [delim](const std::string &a, const std::string &b) { return a + delim + b; });
}

void lTrim(std::string &s) {
    s.erase(s.begin(),
            std::ranges::find_if(s, [](unsigned char ch) { return std::isspace(ch) == 0; }));
}

void rTrim(std::string &s) {
    s.erase(std::ranges::find_if(
                    s.rbegin(), s.rend(), [](unsigned char ch) { return std::isspace(ch) == 0; })
                    .base(),
            s.end());
}

std::string toUpper(std::string_view str) {
    std::string result(str);
    trim(result);

    std::ranges::transform(result, result.begin(), [](unsigned char c) { return std::toupper(c); });

    return result;
}
