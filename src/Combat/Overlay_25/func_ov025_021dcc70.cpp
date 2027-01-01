#include <globaldefs.h>

struct Struct_ov025_021d8c30_11;
extern "C" void CopyDeferredActionResultCall_ov025_021dcd28(Struct_ov025_021d8c30_11* destination, Struct_ov025_021d8c30_11* source);

#if defined(jpn)
#define ROW_COUNT 0x703d
#define ROW_DATA 0x7040
#define ROW_BASE 0x7000
#define ROW_FIELD(n) ((n) - 0x10)
#else
#define ROW_COUNT 0x6e4d
#define ROW_DATA 0x6e50
#define ROW_BASE 0x6e00
#define ROW_FIELD(n) (n)
#endif

// USA: AddRedirectDeferredCall_ov025_021dcc70
extern "C" ARM void AddRedirectDeferredCall_ov025_021dcc70(char* battleScene, char* source) {
    unsigned char deferredCallCount = *(unsigned char*)(battleScene + ROW_COUNT);
    if (deferredCallCount >= 5) return;

    char* destination = battleScene + ROW_DATA + (deferredCallCount << 5);
    CopyDeferredActionResultCall_ov025_021dcd28((Struct_ov025_021d8c30_11*)destination, (Struct_ov025_021d8c30_11*)source);

    unsigned char newCallIndex = *(unsigned char*)(battleScene + ROW_COUNT);
    short redirectedTargetIndex = *(short*)(source + 0x18);
    *(short*)(battleScene + ROW_BASE + (newCallIndex << 5) + ROW_FIELD(0x68)) = redirectedTargetIndex;

    newCallIndex = *(unsigned char*)(battleScene + ROW_COUNT);
    short originalTargetIndex = *(short*)(source + 0x1a);
    *(short*)(battleScene + ROW_BASE + (newCallIndex << 5) + ROW_FIELD(0x6a)) = originalTargetIndex;

    newCallIndex = *(unsigned char*)(battleScene + ROW_COUNT);
    *(short*)(battleScene + ROW_BASE + (newCallIndex << 5) + ROW_FIELD(0x6c)) = 0;

    newCallIndex = *(unsigned char*)(battleScene + ROW_COUNT);
    *(short*)(battleScene + ROW_BASE + (newCallIndex << 5) + ROW_FIELD(0x6e)) = 0;

    newCallIndex = *(unsigned char*)(battleScene + ROW_COUNT);
    if (newCallIndex != 0) {
        unsigned short previousElapsedTime = *(unsigned short*)(battleScene + ROW_BASE + ((newCallIndex - 1) << 5) + ROW_FIELD(0x6c));
        *(unsigned short*)(battleScene + ROW_BASE + (newCallIndex << 5) + ROW_FIELD(0x6e)) = previousElapsedTime;
    }

    unsigned char previousCount = *(unsigned char*)(battleScene + ROW_COUNT);
    *(unsigned char*)(battleScene + ROW_COUNT) = previousCount + 1;
}
