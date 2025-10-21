#include "motion.h"
#include <iostream>

void SymbolicPos::printOn(std::ostream &os) {
    os << "SymbolicPos " << this->name << "\n";
    for (auto &sp : this->posList) {
        sp->second->printOn(os);
    }
}
