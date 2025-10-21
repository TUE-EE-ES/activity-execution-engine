#ifndef UTILS_INCLUDED_H
#define UTILS_INCLUDED_H

#include <cstdlib>
#include <ctime>
#include <list>
#include <memory>
#include <string>
#include <string_view>

inline std::shared_ptr<std::list<std::string>> split(std::string s, const std::string &delimiter) {
    auto result = std::make_shared<std::list<std::string>>();
    size_t pos = 0;
    while ((pos = s.find(delimiter)) != std::string::npos) {
        if (pos != 0) {
            result->push_back(s.substr(0, pos));
        }
        s.erase(0, pos + delimiter.length());
    }
    result->push_back(s);
    return result;
}

// remove comments from the line
inline void removeComments(std::string &s) {
    const size_t i = s.find("//");
    if (i != std::string::npos) {
        s = s.substr(0, i);
    }
}

// trims empty spaces at start and end of a string
inline void trimSpaces(std::string &s) {
    s.erase(0, s.find_first_not_of(' '));
    s.erase(0, s.find_first_not_of('\t'));
    s = s.substr(0, s.find_last_not_of(' ') + 1);
    s = s.substr(0, s.find_last_not_of('\t') + 1);
}

// removes all empty spaces of s
inline void removeSpaces(std::string &s) {
    char *str = s.data();
    // To keep track of non-space character count
    int count = 0;

    // Traverse the given string. If current character
    // is not space, then place it at index 'count++'
    // NOLINTBEGIN
    // cppcoreguidelines-pro-bounds-pointer-arithmetic off
    for (int i = 0; str[i] != 0; i++) {
        if (str[i] != ' ' && str[i] != '\r' && str[i] != '\n' && str[i] != '\t') {
            str[count++] = str[i]; // here count is
        }
    }
    // incremented
    str[count] = '\0';

    // NOLINTEND

    const std::string s2(str);
    s = s2;
    // s.erase(std::remove_if(s.begin(), s.end(), isspace), s.end());
}

inline bool replace(std::string &str, const std::string &from, const std::string &to) {
    const size_t start_pos = str.find(from);
    if (start_pos == std::string::npos) {
        return false;
    }
    str.replace(start_pos, from.length(), to);
    return true;
}

inline std::string removeWhiteSpace(const std::string &current) {
    std::string myNewString;
    std::string temp = "x";
    for (const char c : current) {
        if (temp.back() != ' ' && c == ' ') {
            myNewString.push_back(' ');
        }
        temp.push_back(c);
        if (c != ' ') {
            myNewString.push_back(c);
        }
    }
    return myNewString;
}

inline std::string rndString(const int len) {

    std::string tmp_s;
    // NOLINTNEXTLINE(hicpp-avoid-c-arrays,cppcoreguidelines-avoid-c-arrays,modernize-avoid-c-arrays)
    static const char alphanum[] = "0123456789"
                                   "ABCDEFGHIJKLMNOPQRSTUVWXYZ"
                                   "abcdefghijklmnopqrstuvwxyz";

    // NOLINTNEXTLINE
    srand(static_cast<unsigned>(time(nullptr)));

    tmp_s.reserve(len);

    for (int i = 0; i < len; ++i) {
        // NOLINTNEXTLINE(cppcoreguidelines-pro-bounds-constant-array-index,cert-msc*-c*,concurrency-mt-unsafe)
        tmp_s += alphanum[rand() % (sizeof(alphanum) - 1)];
    }

    return tmp_s;
}

std::string join(const std::string &delim, std::list<std::string> elems);

void lTrim(std::string &s);

void rTrim(std::string &s);

inline void trim(std::string &s) {
    lTrim(s);
    rTrim(s);
}

std::string toUpper(std::string_view str);

#endif // UTILS_INCLUDED_H