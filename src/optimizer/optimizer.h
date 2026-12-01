#pragma once

#include "core/program.h"

class Optimizer {
    std::vector<bool> removed;
public:
    void optimize(Program &prg);
};
