#ifndef INCLUDED_GRAPHVIZ_H
#define INCLUDED_GRAPHVIZ_H	

#include "activity.h"
#include <memory>

namespace Graphviz {

void writeGraph(const std::shared_ptr<Activity> &act);

}


#endif // INCLUDED_GRAPHVIZ_H