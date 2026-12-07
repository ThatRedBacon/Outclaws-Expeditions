#include <string>
using namespace std;

class InventoryItem {
private:
    string itemID;
    string itemName;
    string itemType;
    float itemWeight;
public:
    InventoryItem(string inputID);
    string getItemID();
    string getItemName();
    string getItemType();
    float getItemWeight();

    void setItemID(string ID);
    void setItemName(string name);
    void setItemType(string type);
    void setItemWeight(float weight);
};