#include "Dice.hpp"

TEST_CASE("rng value 0 gives face 1") {
    FakeRandom fake(0);
    Dice dice(fake);
    REQUIRE(dice.roll() == 1);
}