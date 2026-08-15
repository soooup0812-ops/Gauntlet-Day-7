#pragma once

#include <cstdlib>
#include "RandomSource.hpp"

class Dice {
public:
    explicit Dice(RandomSource& rng) : m_rng(rng){};
    int roll(){ return std::rand() % 6 + 1; }

private:
    RandomSource& m_rng;
};