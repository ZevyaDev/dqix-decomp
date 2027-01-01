#include <globaldefs.h>

struct Struct_02072488 {
    void* pShopRecords_0_;
    unsigned short recordCapacity_4_;
    unsigned short recordCount_6_;
};

// USA: ResetShopTable_02072488
extern "C" ARM void ResetShopTable_02072488(struct Struct_02072488* shopTable) {
    shopTable->pShopRecords_0_ = NULL;
    shopTable->recordCapacity_4_ = 0;
    shopTable->recordCount_6_ = 0;
}
