#include <globaldefs.h>
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Resource/Script.h"

struct Struct_0201c1c8 { int unknown_0_; int unknown_4_; };

struct Struct_ov000_02169a40;
extern "C" void ClearBACTEntry_ov000_02169a40(struct Struct_ov000_02169a40* entry);

struct Struct_ov000_02169bf0 {
    unsigned short* pIdList_0_;
    unsigned short idCount_4_;
    unsigned int unknown_8_;
    struct Struct_ov000_02169bf0* pNext_c_;
};

struct Struct_ov000_02184264_3 {
    struct Struct_ov000_02169bf0* pFirstEntry_0_;
    struct Struct_ov000_02169bf0* pLastEntry_4_;
    SafeAllocator* pAllocator_8_;
};
extern struct Struct_ov000_02184264_3 gBACTParseState_ov000_02184264;

// USA: AppendBACTEntry_ov000_02169bf0
extern "C" ARM int AppendBACTEntry_ov000_02169bf0(struct Struct_0201c1c8* params, int numParams) {
    struct Struct_ov000_02169bf0* entry = (struct Struct_ov000_02169bf0*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(0x10);
    ClearBACTEntry_ov000_02169a40((struct Struct_ov000_02169a40*)entry);
    entry->idCount_4_ = numParams;
    if (entry->idCount_4_ != 0) {
        unsigned short ids[0x20];
        unsigned short var2 = 0;
        int i = 0;
        for (; i < entry->idCount_4_; params++, i++) {
            ids[i] = (unsigned short)((Script::Parameter*)params)->ToInt();
            if (ids[i] == 1) var2 = 1;
        }
        if (var2) {
            ids[entry->idCount_4_] = 2;
            ids[entry->idCount_4_ + 1] = 0xdb;
            entry->idCount_4_ = entry->idCount_4_ + 2;
        }
        entry->pIdList_0_ = (unsigned short*)gBACTParseState_ov000_02184264.pAllocator_8_->Allocate(entry->idCount_4_ * 2);
        memcpy(entry->pIdList_0_, ids, entry->idCount_4_ * 2);
    }
    struct Struct_ov000_02169bf0* lastEntry = gBACTParseState_ov000_02184264.pLastEntry_4_;
    if (lastEntry == 0) {
        gBACTParseState_ov000_02184264.pLastEntry_4_ = entry;
    } else {
        lastEntry->pNext_c_ = entry;
        gBACTParseState_ov000_02184264.pLastEntry_4_ = entry;
    }
    if (!gBACTParseState_ov000_02184264.pFirstEntry_0_) {
        gBACTParseState_ov000_02184264.pFirstEntry_0_ = entry;
    }
    return 1;
}
