#include <globaldefs.h>
#if defined(jpn)
enum { Enum_ov003_021748c4_4154 = 0xfb6 };
enum { Enum_ov003_021748c4_2164 = 0x7f0 };
enum { Enum_ov003_021748c4_4166 = 0xfc2 };
enum { Enum_ov003_021748c4_1968 = 0x72c };
#else
enum { Enum_ov003_021748c4_4154 = 0x103a };
enum { Enum_ov003_021748c4_2164 = 0x874 };
enum { Enum_ov003_021748c4_4166 = 0x1046 };
enum { Enum_ov003_021748c4_1968 = 0x7b0 };
#endif

#include "Memory/SafeAllocator.h"

#if defined(jpn)
#define func_020d6c00 func_020d8608
#endif

extern "C" void* func_020d6c00(void);
extern "C" void SetGlobalFlags_020466e4(unsigned int* globalFlags, unsigned int mask);

extern "C" void ReopenItemInfoPanel_ov023_021dc9e8(void* panel, void* allocator, int itemId, void* itemTable, int addedFlags);
extern "C" void InitItemInfoPanel_ov023_021dc134(void* panel, int itemId, int isEmbedded);
extern "C" void AllocateItemInfoPanelBuffers_ov023_021dbfd0(void* panel, void* allocator);

// USA: OpenShopItemInfoPanel_ov003_021748c4
extern "C" ARM void OpenShopItemInfoPanel_ov003_021748c4(unsigned char* shop) {
    SetGlobalFlags_020466e4((unsigned int*)func_020d6c00(), 1);
    unsigned char* allocators = *(unsigned char**)(shop + 0x4);
    unsigned short flags = *(unsigned short*)(shop + Enum_ov003_021748c4_4166);
    if (flags & 0x800) {
        return;
    }
    SafeAllocator* allocator = (SafeAllocator*)(allocators + 0x28);
    if (flags & 0x80) {
        allocator->Reset();
        short reopenedItemId = *(short*)(shop + Enum_ov003_021748c4_4154);
        ReopenItemInfoPanel_ov023_021dc9e8(shop + 0x3c, allocator, reopenedItemId, shop + Enum_ov003_021748c4_2164, 0x450);
#if !defined(jpn)
        *(unsigned short*)(shop + Enum_ov003_021748c4_4166) |= 0x800;
#endif
    } else {
        allocator->Reset();
        short itemId = *(short*)(shop + Enum_ov003_021748c4_4154);
        InitItemInfoPanel_ov023_021dc134(shop + 0x3c, itemId, 0);
        *(unsigned short*)(shop + Enum_ov003_021748c4_1968) |= 0x450;
        AllocateItemInfoPanelBuffers_ov023_021dbfd0(shop + 0x3c, allocator);
        *(void**)(shop + 0x84) = shop + Enum_ov003_021748c4_2164;
        *(unsigned short*)(shop + Enum_ov003_021748c4_4166) |= 0x880;
    }
}
