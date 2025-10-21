#include "graphviz.h"
#include "activity.h"
#include "fmt/core.h"
#include "info.h"
#include <fstream>
#include <memory>

using namespace ActivityExecutionEngine;

namespace Graphviz {

constexpr const char *const CLAIM_NODE_COLOR = "deepskyblue";
constexpr const char *const CLAIM_NODE_SHAPE = "box";
constexpr const char *const RELEASE_NODE_COLOR = "darkolivegreen1";
constexpr const char *const RELEASE_NODE_SHAPE = "box";
constexpr const char *const ACTION_NODE_COLOR = "gold";
constexpr const char *const ACTION_NODE_SHAPE = "ellipse";

void writeGraph(const std::shared_ptr<Activity> &act) {

    std::string filename = "activity_"  + act->name + ".dot";

    std::ofstream file(filename);
    if (!file.is_open()) {
        logError(fmt::format("Failed to open file: {}.", filename));
    }

    file << "digraph " << act->name << " {\n";
    for (const auto &n : act->getNodes()) {
        std::string nodeColor;
        std::string nodeShape;
        if (n->type == NodeType::Claim) {
            nodeColor = CLAIM_NODE_COLOR;
            nodeShape = CLAIM_NODE_SHAPE;
        } else if (n->type == NodeType::Release) {
            nodeColor = RELEASE_NODE_COLOR;
            nodeShape = RELEASE_NODE_SHAPE;
        } else {
            nodeColor = ACTION_NODE_COLOR;
            nodeShape = ACTION_NODE_SHAPE;
        }

        file << "    N" << n->getId() << " [label=\"" << n->name << "\" tooltip=\"" << n->desc
                  << "\" shape=" << nodeShape << " style=filled fillcolor=" << nodeColor <<"];\n";
    }
    for (const auto &d : act->dag.getTopologicalOrderDependencies()) {
        file << "    N" << d.from()->getId() << " -> N" << d.to()->getId() << ";\n";
    }
    file << "}\n";
    file.close();
}

} // namespace Graphviz
