#include "classInventoryItem.h"
using namespace std;

InventoryItem::InventoryItem(string inputID) : itemID(inputID) {
    itemID = "item_";
    itemName = "item";
    itemType = "type";
    itemWeight = 0.0;
}

    string InventoryItem::getItemID() {return itemID;}
    string InventoryItem::getItemName() {return itemName;}
    string InventoryItem::getItemType() {return itemType;}
    float InventoryItem::getItemWeight() {return itemWeight;}

    void InventoryItem::setItemID(string ID) {itemName = ID;}
    void InventoryItem::setItemName(string name) {itemName = name;}
    void InventoryItem::setItemType(string type) {itemType = type;}
    void InventoryItem::setItemWeight(float weight) {itemWeight = weight;}
