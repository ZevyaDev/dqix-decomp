#if defined(jpn)
enum { Enum_02019568_1052 = 0x43c };
#else
enum { Enum_02019568_1052 = 0x41c };
#endif

#include <globaldefs.h>
#include "Graphics/LightingManager.h"
#include "GameState/GameState.h"

struct Struct_020177d4;
struct Struct_02019568;
extern "C" struct Struct_02019568* GetBMDJEntryRecord_0201f2a4(struct Struct_020177d4* entryTable, int entryIndex);

struct BMDJEntry_02013380;
extern "C" void SetBMDJEntryVisible_02013380(struct BMDJEntry_02013380* entry, int bmdjId, int isVisible);

struct Struct_02019568_2 {
    unsigned short unknown_0_;
    unsigned short flags_2_;
};

// USA: SaveAndApplyBMDJEntryVisibility_02019568
extern "C" ARM void SaveAndApplyBMDJEntryVisibility_02019568(void* zone, int arg1) {
    GameState::GetInstance();
    void* lightingManager = LightingManager::GetInstance();
    int timeOfDayIndex = *(int*)((char*)lightingManager + 0x98);

    void* bmdj = *(void**)((char*)zone + Enum_02019568_1052);
    while (bmdj != NULL) {
        int id = *(int*)bmdj;
        int bmdjId = 0;
        if (id >= 0) {
            bmdjId = id & 0xff;
        }
        for (int i = 0; i < *(int*)((char*)bmdj + 0x14); i++) {
            struct Struct_02019568* entryRecord = GetBMDJEntryRecord_0201f2a4((struct Struct_020177d4*)((char*)bmdj + 4), i);
            struct Struct_02019568_2* entry = (struct Struct_02019568_2*)((char*)(*(void**)((char*)bmdj + 0x44)) + i * 0x70);

            if (entry->flags_2_ & 4) {
                entry->flags_2_ &= ~0x20;
            } else {
                entry->flags_2_ |= 0x20;
            }

            if (*(unsigned short*)((char*)entryRecord + 6) & 0x10) {
                SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, bmdjId, 1);
            }

            if (!(*(unsigned short*)((char*)entryRecord + 6) & (1 << timeOfDayIndex))) {
                SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, bmdjId, 0);
            }

            if (arg1 != 0) {
                if (*(unsigned short*)((char*)entryRecord + 6) & 0x20) {
                    SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, bmdjId, 0);
                }
            } else {
                if (*(unsigned short*)((char*)entryRecord + 6) & 0x40) {
                    SetBMDJEntryVisible_02013380((struct BMDJEntry_02013380*)entry, bmdjId, 0);
                }
            }

            entry->flags_2_ &= ~0x40;
        }
        bmdj = *(void**)((char*)bmdj + 0x54);
    }
}
