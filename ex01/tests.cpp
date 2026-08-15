#include "catch_amalgamated.hpp"
#include "Inventory.hpp"

struct InventoryFixture { 
    Inventory inv; 
    InventoryFixture() { inv.add("potion"); inv.add("sword"); }
};

TEST_CASE_METHOD(InventoryFixture, "adding an item raises the count") {
    inv.add("Shield");
    REQUIRE(inv.count() == 3);
}

TEST_CASE_METHOD(InventoryFixture, "has() finds an added item and rejects a missing one") {
    CHECK(inv.has("sword"));
    CHECK_FALSE(inv.has("elixir"));
}

TEST_CASE_METHOD(InventoryFixture, "removing an item drops the count and has() stops finding it") {
    CHECK(inv.has("sword"));
    inv.remove("sword");
    CHECK_FALSE(inv.has("sword"));
}

TEST_CASE_METHOD(InventoryFixture, "removing a missing item is a no-op: count unchanged, other items untouched") {
    inv.remove("elixir");
    REQUIRE(inv.count() == 2);
    REQUIRE(inv.has("sword") == true);
}