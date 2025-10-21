#ifndef UTILS_STRINGS_HPP
#define UTILS_STRINGS_HPP

#include <string>

namespace AC {
std::string toUpper(std::string_view str);

void lTrim(std::string &s);

void rTrim(std::string &s);

inline void trim(std::string &s) {
    lTrim(s);
    rTrim(s);
}

inline std::string trim(std::string_view s) {
    std::string str(s);
    trim(str);
    return str;
}

} // namespace AC

#endif // UTILS_STRINGS_HPP