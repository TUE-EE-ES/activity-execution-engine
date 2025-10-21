#include "operation_mode.hpp"

#include "utils/strings.hpp"

#include <fmt/format.h>
#include <stdexcept>

using namespace AC;

std::string_view OperationMode::toString() const {
    switch (_value) {
    case Value::TTA:
        return "TTA";
    case Value::TTA_NODEP:
        return "TTA_NODEP";
    case Value::ASAP:
        return "ASAP";
    }

    throw std::invalid_argument("Invalid operation mode");
}

OperationMode OperationMode::parse(std::string_view name) {
    const std::string upperName = toUpper(name);

    for (const auto mode : allModes) {
        if (upperName == toUpper(OperationMode(mode).toString())) {
            return mode;
        }
    }

    throw std::invalid_argument(fmt::format("Invalid operation mode: {}", name));
}