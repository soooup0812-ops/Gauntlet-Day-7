#include "catch_amalgamated.hpp"
#include "RandomSource.hpp"
#include "Dice.hpp"

class FakeRandom : public RandomSource {
public:
    explicit FakeRandom(int value) : m_fixed(value) {}
    int next(int) override {
        return m_fixed;
    }

private:
    int m_fixed;
};

TEST_CASE("rng value 0 gives face 1") {
    FakeRandom fake(0);
    Dice dice(fake);
    REQUIRE(dice.roll() == 1);
}

