#include "catch_amalgamated.hpp"
#include "Inventory.hpp"

TEST_CASE("adding an item raises the count") {
    Inventory inv;
    inv.add("potion");
    CHECK(inv.count() == 1);
}

TEST_CASE("has() finds an added item and rejects a missing one") {
    Inventory inv;
    inv.add("sword");
    CHECK(inv.has("sword"));
    CHECK_FALSE(inv.has("shield"));
}

TEST_CASE("removing an item drops the count and has() stops finding it") {
    Inventory inv;
    inv.add("sword");
    REQUIRE(inv.count() == 1);
    CHECK(inv.has("sword"));
    inv.remove("sword");
    CHECK_FALSE(inv.has("sword"));
}

TEST_CASE("removing a missing item is a no-op: count unchanged, other items untouched") {
    Inventory inv;
    inv.add("sword");
    inv.remove("shield");
    REQUIRE(inv.count() == 1);
    REQUIRE(inv.has("sword") == true);
}