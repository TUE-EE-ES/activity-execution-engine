#ifndef UTILS_ATOMIC_DICTIONARY_HPP
#define UTILS_ATOMIC_DICTIONARY_HPP

#include <memory>
#include <mutex>
#include <unordered_map>
#include <utility>

namespace AC {
template <typename Key, typename Value> class AtomicDictionary {
public:
    using Map_t = std::unordered_map<Key, Value>;
    using key_type = Map_t::key_type;
    using mapped_type = Map_t::mapped_type;
    using value_type = Map_t::value_type;
    using size_type = Map_t::size_type;
    using difference_type = Map_t::difference_type;
    using iterator = Map_t::iterator;
    using const_iterator = Map_t::const_iterator;

    AtomicDictionary() : _mutex(std::make_shared<std::mutex>()) {}

    AtomicDictionary(const AtomicDictionary &other) :
        _mutex(std::make_shared<std::mutex>()) {
        std::scoped_lock lock(*_mutex, *other._mutex);
        // NOLINTNEXTLINE(*-member-initializer): We need to lock the map to initialize it properly
        _map = other._map;
    }

    AtomicDictionary(AtomicDictionary &&other) noexcept :
        _mutex(std::make_shared<std::mutex>()) {
        std::scoped_lock lock(*_mutex, *other._mutex);
        // NOLINTNEXTLINE(*-member-initializer): We need to lock the map to initialize it properly
        _map = std::move(other._map);
    }

    ~AtomicDictionary() {
        std::lock_guard<std::mutex> lock(*_mutex);
        _map.clear();
    }

    AtomicDictionary &operator=(const AtomicDictionary &other) {
        if (this == &other) {
            return *this;
        }

        std::scoped_lock lock(*_mutex, *other._mutex);
        _map = other._map;
        return *this;
    }

    AtomicDictionary &operator=(AtomicDictionary &&other) noexcept {
        if (this == &other) {
            return *this;
        }

        std::scoped_lock lock(*_mutex, *other._mutex);
        _map = std::move(other._map);
        return *this;
    }

    std::pair<iterator, bool> insert(value_type &&value) {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.insert(std::forward<value_type>(value));
    }

    iterator emplace(key_type &&key, mapped_type &&value) {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.emplace(std::forward(key), std::forward(value));
    }

    iterator find(const key_type &key) {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.find(key);
    }

    const_iterator find(const key_type &key) const {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.find(key);
    }

    iterator erase(const_iterator position) {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.erase(position);
    }

    size_type erase(const key_type &key) {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.erase(key);
    }

    iterator begin() {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.begin();
    }

    const_iterator begin() const {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.begin();
    }

    iterator end() {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.end();
    }

    const_iterator end() const {
        std::lock_guard<std::mutex> lock(*_mutex);
        return _map.end();
    }

private:
    std::shared_ptr<std::mutex> _mutex;
    Map_t _map;
};
} // namespace AC

#endif // UTILS_ATOMIC_DICTIONARY_HPP