#include <globaldefs.h>

struct Struct_02072560_2 {
    unsigned short unknown_0_[18];
};

struct Struct_02072398 {
    short shopId_0_;
    short stringFileNumber_2_;
    struct Struct_02072560_2 itemIds_4_;
    unsigned short pricePercent_28_;
    unsigned char shopKind_2a_;
    unsigned char unknown_2b_;
};

struct Struct_02072560 {
    struct Struct_02072398* pShopRecords_0_;
    short recordCapacity_4_;
    short recordCount_6_;
};

// USA: AppendShopRecord_02072560
extern "C" ARM void AppendShopRecord_02072560(struct Struct_02072560* shopTable, struct Struct_02072398* shopRecord) {
    struct Struct_02072398* slot;
    if (shopTable->recordCapacity_4_ <= shopTable->recordCount_6_) {
        return;
    }
    slot = &shopTable->pShopRecords_0_[shopTable->recordCount_6_];
    slot->shopId_0_ = shopRecord->shopId_0_;
    slot->stringFileNumber_2_ = shopRecord->stringFileNumber_2_;
    slot->itemIds_4_ = shopRecord->itemIds_4_;
    slot->pricePercent_28_ = shopRecord->pricePercent_28_;
    slot->shopKind_2a_ = shopRecord->shopKind_2a_;
    slot->unknown_2b_ = shopRecord->unknown_2b_;
    shopTable->recordCount_6_++;
}
