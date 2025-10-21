#include "utils/strings.hpp"

#include <algorithm>
#include <cctype>
#include <ranges>

using namespace AC;

std::string AC::toUpper(std::string_view str) {
    std::string result(str);
    trim(result);

    std::ranges::transform(result, result.begin(), [](unsigned char c) {
        return std::toupper(c);
    });

    return result;
}

void AC::lTrim(std::string &s) {
    s.erase(s.begin(), std::ranges::find_if(s, [](unsigned char ch) {
                return std::isspace(ch) == 0;
            }));
}

void AC::rTrim(std::string &s) {
    s.erase(std::ranges::find_if(
                    std::ranges::reverse_view(s), [](unsigned char ch) { return std::isspace(ch) == 0; })
                    .base(),
            s.end());
}