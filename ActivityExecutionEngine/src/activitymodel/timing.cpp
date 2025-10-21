#include "timing.h"
#include "info.h"


#include <cmath>
#include <regex>

using namespace ActivityExecutionEngine;

double minTimingFromString(const std::string &t) {
    if (t.find("Pert") != std::string::npos) { // NOLINT(*str-contains)
        const std::regex re(R"(Pert\(\s*min\s*=\s*(.*?)\s*,.*)");
        std::cmatch cm;
        if (std::regex_match(t.c_str(), cm, re)) {
            return std::stod(cm[1]);
        }
        logError("Failed to parse Pert timing specification.");
    }
    if (t.find("Normal") != std::string::npos) { // NOLINT(*str-contains)
        const std::regex re(R"(Normal\(mean\s*=\s*(.*?)\s*,.*)");
        std::cmatch cm;
        if (std::regex_match(t.c_str(), cm, re)) {
            logWarning(
                    "Warning: using mean execution time of a normal distribution. as min timing");
            return std::stod(cm[1]);
        }
        logError("Failed to parse Normal timing specification.");
    }
    double result = NAN;
    try {
        result = std::stod(t);
    } catch (const std::exception &) {
        logError("Failed to parse timing from string: " + t);
    }
    return result;
}

double maxTimingFromString(const std::string &t) {
    if (t.find("Pert") != std::string::npos) { // NOLINT(*str-contains)
        const std::regex re(R"(Pert\(.*?max\s*=\s*(.*?)\s*,.*)");
        std::cmatch cm;
        if (std::regex_match(t.c_str(), cm, re)) {
            return std::stod(cm[1]);
        }
        logError("Failed to parse Pert timing specification.");
    }
    if (t.find("Normal") != std::string::npos) { // NOLINT(*str-contains)
        const std::regex re(R"(Normal\(mean\s*=\s*(.*?)\s*,.*)");
        std::cmatch cm;
        if (std::regex_match(t.c_str(), cm, re)) {
            logWarning(
                    "Warning: using mean execution time of a normal distribution as max timing.");
            return std::stod(cm[1]);
        }
        logError("Failed to parse Normal timing specification.");
    }
    double result = NAN;
    try {
        result = std::stod(t);
    } catch (const std::exception &) {
        logError("Failed to parse timing from string: " + t);
    }
    return result;
}
