#include <globaldefs.h>

#include "Resource/Script.h"

struct Struct_02072398 {
    short shopId_0_;
    short stringFileNumber_2_;
    short itemIds_4_[18];
    unsigned short pricePercent_28_;
    unsigned char shopKind_2a_;
    unsigned char unknown_2b_;
};

struct Struct_02072560 {
    struct Struct_02072398* pShopRecords_0_;
    short recordCapacity_4_;
    short recordCount_6_;
};

struct Struct_02108da8_2 {
    int unknown_0_;
    struct Struct_02072560* pShopTable_4_;
};

extern "C" void AppendShopRecord_02072560(struct Struct_02072560* shopTable, struct Struct_02072398* shopRecord);

extern Struct_02108da8_2 gShopScriptContext_02108da8;

// USA: RunAppendShopRecordCommand_02072398
extern "C" ARM int RunAppendShopRecordCommand_02072398(Script::Parameter* params, int numParams) {
    struct Struct_02072398 shopRecord;
    shopRecord.shopId_0_ = -1;
    shopRecord.stringFileNumber_2_ = -1;
    unsigned char i = 0;
    while (i < 18) {
        shopRecord.itemIds_4_[i] = -1;
        i++;
    }
    shopRecord.pricePercent_28_ = 100;
    shopRecord.shopKind_2a_ = 0;
    shopRecord.shopId_0_ = (params++)->ToInt();
    shopRecord.stringFileNumber_2_ = (params++)->ToInt();
    numParams -= 2;
    for (int i = 0; i < 18; i++) {
        shopRecord.itemIds_4_[i] = params[0].ToInt();
        params++;
        numParams--;
    }
    if (numParams != 0) {
        shopRecord.pricePercent_28_ = params[0].ToInt();
        params++;
        numParams--;
    }
    if (numParams != 0) {
        shopRecord.shopKind_2a_ = params[0].ToInt();
    }
    AppendShopRecord_02072560(gShopScriptContext_02108da8.pShopTable_4_, &shopRecord);
    return 1;
}
