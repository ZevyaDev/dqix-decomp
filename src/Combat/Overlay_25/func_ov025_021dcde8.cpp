#include <globaldefs.h>

struct Struct_ov025_021d8c30_11 {
    unsigned int action_0_;
    unsigned int entryKind_4_;
    unsigned int listOrder_8_;
    unsigned int entryIndex_c_;
    unsigned int resultIndex_10_;
    unsigned char isReplay_14_;
};

extern "C" void CopyDeferredActionResultCall_ov025_021dcd28(struct Struct_ov025_021d8c30_11* destination, struct Struct_ov025_021d8c30_11* source);

#if defined(jpn)
#define SLOT_COUNT 0x70f0
#define SLOT_DATA 0x70f8
#define SLOT_BASE 0x7100
#define SLOT_FIELD(n) ((n) - 0x10)
#else
#define SLOT_COUNT 0x6f00
#define SLOT_DATA 0x6f08
#define SLOT_BASE 0x6f00
#define SLOT_FIELD(n) (n)
#endif

// USA: AddReflectDeferredCall_ov025_021dcde8
extern "C" ARM void AddReflectDeferredCall_ov025_021dcde8(unsigned char* battleScene, struct Struct_ov025_021d8c30_11* source) {
    if (*(unsigned char*)(battleScene + SLOT_COUNT) >= 5) {
        return;
    }
    CopyDeferredActionResultCall_ov025_021dcd28((struct Struct_ov025_021d8c30_11*)(battleScene + SLOT_DATA + *(unsigned char*)(battleScene + SLOT_COUNT) * 0x1c), source);
    *(unsigned short*)(battleScene + *(unsigned char*)(battleScene + SLOT_COUNT) * 0x1c + SLOT_BASE + SLOT_FIELD(0x20)) = 0;
    *(unsigned short*)(battleScene + *(unsigned char*)(battleScene + SLOT_COUNT) * 0x1c + SLOT_BASE + SLOT_FIELD(0x22)) = 0;
    if (*(unsigned char*)(battleScene + SLOT_COUNT) != 0) {
        int newCallIndex = *(unsigned char*)(battleScene + SLOT_COUNT);
        unsigned short previousElapsedTime = *(unsigned short*)(battleScene + (newCallIndex - 1) * 0x1c + SLOT_BASE + SLOT_FIELD(0x20));
        *(unsigned short*)(battleScene + newCallIndex * 0x1c + SLOT_BASE + SLOT_FIELD(0x22)) = previousElapsedTime;
    }
    *(unsigned char*)(battleScene + SLOT_COUNT) = *(unsigned char*)(battleScene + SLOT_COUNT) + 1;
}
