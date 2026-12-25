#include <globaldefs.h>
#include "Filesystem/BackgroundLoader.h"
#include "Memory/SafeAllocator.h"

struct BGControlSave_02074bf4;
extern "C" void RestoreSubBGControl_02074bf4(struct BGControlSave_02074bf4*);
extern "C" int DisableSubBGVRAMBanks(void);
extern "C" void MapVRAMBanksToSubObj(int value);
extern "C" void MapVRAMBanksToSubBG(int);

// USA: CloseAdventureRecord_ov023_021e7340
extern "C" ARM void CloseAdventureRecord_ov023_021e7340(void* adventureRecord) {
    char* adventureRecordBytes = (char*)adventureRecord;
    int backgroundLoader = (int)BackgroundLoader::GetInstance();
    if (*(int*)(adventureRecordBytes + 0x5e4) >= 0) {
        ((BackgroundLoader*)(backgroundLoader))->RemoveTask((int)(*(int*)(adventureRecordBytes + 0x5e4)));
        *(int*)(adventureRecordBytes + 0x5e4) = -1;
    }

    volatile unsigned int* bgOffsets = (volatile unsigned int*)0x4001010;
    bgOffsets[0] = 0;
    bgOffsets[1] = 0;
    RestoreSubBGControl_02074bf4((struct BGControlSave_02074bf4*)(adventureRecordBytes + 0x64));

    volatile unsigned int* subDisplayControl = (volatile unsigned int*)0x4001000;
    *subDisplayControl = (*subDisplayControl & ~0x1f00) | (*(int*)(adventureRecordBytes + 0x48) << 8);

    DisableSubBGVRAMBanks();
    MapVRAMBanksToSubBG(*(int*)(adventureRecordBytes + 0x40));
    MapVRAMBanksToSubObj(*(int*)(adventureRecordBytes + 0x44));

    SafeAllocator* allocators[3] = { (SafeAllocator*)adventureRecordBytes, (SafeAllocator*)(adventureRecordBytes + 0x14), (SafeAllocator*)(adventureRecordBytes + 0x28) };
    for (int i = 0; i < 3; i++) {
        if (allocators[i]->GetSignedAllocator() != 0) {
            allocators[i]->Destroy();
        }
    }
}
