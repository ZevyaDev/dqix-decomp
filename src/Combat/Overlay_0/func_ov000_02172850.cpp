#include <globaldefs.h>

#if defined(jpn)
#define REGION_OFFSET_0 0xbf0
#else
#define REGION_OFFSET_0 0xaf0
#endif

#include "Memory/SafeAllocator.h"

extern "C" void MapVRAMBanksToSubBG(int);
extern "C" void SetBG0SubControl_ov000_02172944(int screenSize, int colorMode, int screenBase, int characterBase, int extPaletteSlot);
extern "C" void SetBG1SubControl_ov000_02172978(int screenSize, int colorMode, int screenBase, int characterBase, int extPaletteSlot);
extern "C" void MapVRAMBanksToSubObj(unsigned short value);

struct Struct_ov000_02172850 {
    unsigned short priority_0_0_ : 2;
    unsigned short characterBase_0_2_ : 4;
    unsigned short unknown_0_6_ : 1;
    unsigned short colorMode_0_7_ : 1;
    unsigned short screenBase_1_0_ : 5;
    unsigned short extPaletteSlot_1_5_ : 1;
    unsigned short screenSize_1_6_ : 2;
};

// USA: RestoreSubScreenFromBattleUI_ov000_02172850
extern "C" ARM void RestoreSubScreenFromBattleUI_ov000_02172850(char* battleUI) {
    class SafeAllocator* allocator = *(class SafeAllocator**)(battleUI + 0x1000 + REGION_OFFSET_0);
    if (allocator) allocator->Reset();

    int savedSubBGVRAMBanks = *(int*)(battleUI + 0x184);
    if (savedSubBGVRAMBanks) MapVRAMBanksToSubBG(savedSubBGVRAMBanks);

    struct Struct_ov000_02172850* savedSubBG0Control = (struct Struct_ov000_02172850*)(battleUI + 0x180);
    struct Struct_ov000_02172850* savedSubBG1Control = (struct Struct_ov000_02172850*)(battleUI + 0x182);
    SetBG0SubControl_ov000_02172944(savedSubBG0Control->screenSize_1_6_, savedSubBG0Control->colorMode_0_7_, savedSubBG0Control->screenBase_1_0_, savedSubBG0Control->characterBase_0_2_, savedSubBG1Control->extPaletteSlot_1_5_);
    SetBG1SubControl_ov000_02172978(savedSubBG1Control->screenSize_1_6_, savedSubBG1Control->colorMode_0_7_, savedSubBG1Control->screenBase_1_0_, savedSubBG1Control->characterBase_0_2_, savedSubBG1Control->extPaletteSlot_1_5_);

    unsigned short* bgControlRegisters = (unsigned short*)0x4001008;
    bgControlRegisters[0] = (bgControlRegisters[0] & ~3) | savedSubBG0Control->priority_0_0_;
    bgControlRegisters[1] = (bgControlRegisters[1] & ~3) | savedSubBG1Control->priority_0_0_;
    MapVRAMBanksToSubObj(0x100);
}
