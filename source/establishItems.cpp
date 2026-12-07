#include "classInventoryItem.h"

void establishItems() {
    InventoryItem ironSword("item_iron_sword");
    ironSword.setItemName("Iron Sword");
    ironSword.setItemType("weapon");
    ironSword.setItemWeight(5.0);

    InventoryItem goldLocket("item_gold_locket");
    goldLocket.setItemName("Gold Locket");
    goldLocket.setItemType("misc");
    goldLocket.setItemWeight(4.0);
    
    InventoryItem redApple("item_red_apple");
    redApple.setItemName("Red Apple");
    redApple.setItemType("food");
    redApple.setItemWeight(0.9);

    InventoryItem steelHelmet("item_steel_helmet");
    steelHelmet.setItemName("Steel Helmet");
    steelHelmet.setItemType("apparel");
    steelHelmet.setItemWeight(6.2);

    InventoryItem bandageSmall("item_bandage_small");
    bandageSmall.setItemName("Small Bandage");
    bandageSmall.setItemType("aid");
    bandageSmall.setItemWeight(0.1);
}