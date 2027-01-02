#include <globaldefs.h>

struct ActionDamageData_02079ee0 {
    int unknown_0_;
    int unknown_4_;
};

struct ActionDamageTable_02079ee0_2 {
    unsigned int entryCount_0_0_ : 12;
    unsigned int unknown_1_4_ : 20;
    struct ActionDamageData_02079ee0* pEntries_4_;
};

typedef int (*Type_02079ee0)(struct ActionDamageData_02079ee0*);

// USA: BinarySearchActionDamageTable_02079f20
extern "C" ARM struct ActionDamageData_02079ee0* BinarySearchActionDamageTable_02079f20(struct ActionDamageTable_02079ee0_2* table, int damageId, Type_02079ee0 getKey) {
    struct ActionDamageData_02079ee0* entries;
    int entryCount;
    int lowIndex;
    int highIndex;
    int middleIndex;
    struct ActionDamageData_02079ee0* entry;
    int entryDamageId;

    entries = table->pEntries_4_;
    if (entries == NULL || getKey == NULL) return NULL;
    entryCount = table->entryCount_0_0_;
    if (entryCount == 0) return NULL;
    highIndex = entryCount - 1;
    lowIndex = 0;
    while (lowIndex <= highIndex) {
        middleIndex = lowIndex + ((highIndex - lowIndex + 1) >> 1);
        entry = entries + middleIndex;
        entryDamageId = getKey(entry);
        if (entryDamageId == damageId) return entry;
        if (entryDamageId > damageId) highIndex = middleIndex - 1;
        else lowIndex = middleIndex + 1;
    }
    return NULL;
}
