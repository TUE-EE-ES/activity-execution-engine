#ifndef AC_TRACE_TRACE4CPS_HPP
#define AC_TRACE_TRACE4CPS_HPP

#include "AC/action.hpp"
#include "AC/traces/trace.hpp"
#include <chrono>
#include <list>
#include <map>
#include <string>
#include <utility>

namespace AC {

class Trace4CpsClaim {
public:
    int id;
    double start;
    double end;
    int resource;
    double offset;
    double amount;
    std::map<std::string, std::string> attributes;
    void addAttribute(const std::string& key, const std::string& value) {
        this->attributes.insert(std::make_pair(key, value));
    }
};

class Trace4CpsClaims : public std::list<Trace4CpsClaim> {
public:
    int nextId() { return this->idCounter++; }
    Trace4CpsClaim &addClaim(Trace4CpsClaim c, const std::string &actionID);
    int claimIdOfAction(const std::string &actionId);

private:
    int idCounter = 0;
    // keep track of action ID to claim ID map
    std::map<std::string, int> idMap;
};

class Trace4CpsResource {
public:
    int id;
    std::string name;
    Trace4CpsResource(int id, std::string name) : id(id), name(std::move(name)){};
};

class Trace4CpsDependency {
public:
    Trace4CpsDependency(const std::string &f, const std::string &t) : from(f), to(t){};
    std::string from;
    std::string to;
};

using Trace4CpsDependencyList = std::list<Trace4CpsDependency>;

class Trace4CpsResources : public std::list<Trace4CpsResource> {
public:
    int nextId() { return this->idCounter++; }
    int add(const std::string &r) {
        for (const auto &rr : *this) {
            if (rr.name == r) {
                return rr.id;
            }
        }
        const int rid = this->nextId();
        this->emplace_back(Trace4CpsResource(rid, r));
        return rid;
    }

private:
    int idCounter = 0;
};

class Trace4CpsLogger: public TraceLogger {
public:
    explicit Trace4CpsLogger(std::string  outputFilename): outputFilename(std::move(outputFilename)){};

    std::string trace4CpsString();
    std::map<std::string,Trace4CpsClaim*> activeClaims;
    void startAction(ACTime_t timeStart, const std::string &context,
                  const std::shared_ptr<AC::Action> &a) override;
    void completeAction(std::chrono::microseconds timeEnd,
                                const std::shared_ptr<AC::Action> &action,
                                const std::string &result) override;
    void complete() override;
    void addDependency(Dependency d) override;

private:
    std::string outputFilename;
    Trace4CpsDependencyList dependencies;
    Trace4CpsResources resources;
    Trace4CpsClaims claims;
};

}  // namespace AC

#endif