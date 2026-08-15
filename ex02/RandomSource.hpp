#pragma once

class RandomSource {
    virtual int next(int max) = 0;
    virtual ~RandomSource() = default;
}