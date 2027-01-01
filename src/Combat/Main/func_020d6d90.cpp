#include <globaldefs.h>
#include "Filesystem/FileIO.h"
#include "Memory/SafeAllocator.h"
#include "std_library_functions.h"
#include "Graphics/TextureArena.h"


struct EffectResource_020553ac;
extern "C" void ResetEffectResource_020553ac(struct EffectResource_020553ac* effect);
extern "C" int LoadEffectResourceArchive_020553ec(void* effect, int effectId, void* allocator, void* fileData, unsigned int fileSize);

struct Struct_020d6d90 {
    unsigned char unknown_0_[0x1ec];
    struct Struct_020d6d90* pNext_1ec_;
};

struct Struct_020d6d90_2 { char fileName_0_[12]; };
struct Struct_020ee230 { Struct_020d6d90_2 fileNames_0_[6]; };
extern const Struct_020ee230 gStatusEffectFileNameTable_020ee230;

struct Struct_020ee218 { int effectIds_0_[6]; };
extern const Struct_020ee218 gStatusEffectIds_020ee218;

struct Struct_020d6d90_3 {
    char unknown_0_[0xa20];
    Struct_020d6d90* pEffects_a20_;
    char unknown_a24_[0xa3c - 0xa24];
    unsigned char unknown_a3c_;
};

// USA: LoadCombatantStatusEffects_020d6d90
extern "C" ARM int LoadCombatantStatusEffects_020d6d90(Struct_020d6d90_3* combatantSlots, const void* narcBuffer, SafeAllocator* allocator, char* textureArena) {
    Struct_020ee218 effectIds;
    Struct_020ee230 fileNameTable;
    Struct_020d6d90_2* fileNameEntry;
    int* effectId;
    Struct_020d6d90* lastEffect;

    combatantSlots->unknown_a3c_ = 0;
    combatantSlots->pEffects_a20_ = NULL;

    ((TextureArena*)(textureArena))->Restore();

    fileNameTable = gStatusEffectFileNameTable_020ee230;
    effectIds = gStatusEffectIds_020ee218;

    fileNameEntry = &fileNameTable.fileNames_0_[0];
    effectId = &effectIds.effectIds_0_[0];
    lastEffect = NULL;

    while (fileNameEntry->fileName_0_[0] != 0) {
        unsigned int fileSize;
        const void* fileData;
        if (GetFileInNarc(narcBuffer, fileNameEntry->fileName_0_, &fileData, &fileSize, 0)) {
            Struct_020d6d90* effect = (Struct_020d6d90*)allocator->Allocate(0x1f0);
            void* effectFileData = allocator->Allocate(fileSize);
            if (effect != NULL && effectFileData != NULL) {
                memcpy(effectFileData, (void*)fileData, fileSize);
                ResetEffectResource_020553ac((struct EffectResource_020553ac*)effect);
                if (LoadEffectResourceArchive_020553ec(effect, *effectId, allocator, effectFileData, fileSize) != 0) {
                    if (lastEffect != NULL) {
                        lastEffect->pNext_1ec_ = effect;
                    } else {
                        combatantSlots->pEffects_a20_ = effect;
                    }
                    lastEffect = effect;
                }
            }
        }
        fileNameEntry++;
        effectId++;
    }

    ((TextureArena*)(textureArena))->Save();
    return 1;
}
