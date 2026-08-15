#include "Inventory.hpp"
 
void Inventory::add(const std::string& item){
    m_items.push_back(item);
}

int Inventory::count() const { return static_cast<int> (m_items.size()) ;}

void Inventory::remove(const std::string& item) {
    m_items.clear();
}

bool Inventory::has(const std::string& item) const {
    for (const std::string& currentItem : m_items) {
        if (currentItem == item) { return true; }
    }
    return false;
}