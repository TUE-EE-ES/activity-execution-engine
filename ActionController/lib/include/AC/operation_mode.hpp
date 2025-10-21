#ifndef OPERATION_MODE_HPP
#define OPERATION_MODE_HPP

#include <array>
#include <string_view>

namespace AC {
class OperationMode {
public:

    // - ASAP start actions as-soon-as-possible, irrespective of model time
    // - TTA-DEP ensure that all dependencies are explicitly respect, otherwise follow model time (do not start actions before their model time)
    // - TTA_NODEP execute entirely according to model time, ignoring dependencies.

    /**
     * @brief Operation modes
     * @details
     * - ASAP mode (default): actions are executed as soon as all dependencies are complete
     * - Time-Triggered mode: actions are executed at their model start time. this assumes the
     *   dependencies are complete at that time
     */
    enum class Value { TTA, TTA_NODEP, ASAP }; // NOLINT(*enum-size)

    OperationMode() = default;

    // NOLINTNEXTLINE: Allow implicit conversion from Value so we can use it as an enum
    constexpr OperationMode(Value value) : _value(value) {}

    // NOLINTNEXTLINE: Allow implicit conversion to Value so we can use it in a switch
    constexpr operator Value() const { return _value; }

    [[nodiscard]] std::string_view toString() const;

    [[nodiscard]] static OperationMode parse(std::string_view name);

    [[nodiscard]] bool isTTA(){ return this->_value == Value::TTA || this->_value == Value::TTA_NODEP;};

    [[nodiscard]] bool respectsDependencies(){ return this->_value == Value::TTA || this->_value == Value::ASAP;};

    static constexpr std::array allModes{
            Value::TTA,
            Value::TTA_NODEP,
            Value::ASAP,
    };

private:
    Value _value = Value::ASAP;
};
} // namespace AC

#endif // OPERATION_MODE_HPP