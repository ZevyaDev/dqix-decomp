#include <globaldefs.h>

#include <World/Zone3D.h>
#include "World/Zone3DTypes.h"
#include <GameState/GameState.h>

#if defined(jpn)
#define func_0205ec34 func_0205ff20
#endif


extern "C" void* func_0205ec34(void);
extern "C" void* GetZoneEntry_0200fd0c(GameState* gameState);
extern "C" int IsBMDJEntryVisibilityBitSet_0206eaec(unsigned char* flagManager, int bmdjId, int bitIndex);
extern "C" void* GetFirstZoneFeatureOfType_0201e838(unsigned char* zoneFeatures, unsigned int type);
extern "C" int RunTriggerActionsOfType_02064b24(void* flagManager, int triggerType, unsigned short actionType, void* triggerResult);

struct Struct_02017a94;
struct BMDJEntry_0201b600;
struct Struct_02017a94_2;
extern "C" struct Struct_02017a94_2* FindFirstBMDJEntry_0201b600(Struct_02017a94*, int, unsigned short);

struct Struct_02017a94_2 {
    unsigned short id_0_;
    unsigned short flags_2_;
    unsigned char unknown_4_[0x2b];
};

struct Struct_02017a94_3 {
    unsigned char unknown_0_[0x2d];
    unsigned char bmdjEntryId_2d_;
    unsigned short doorFlagsAndSoundIndex_2e_;
    unsigned char unknown_30_[0x70 - 0x30];
    struct Struct_02017a94_3* pNext_70_;
};

struct Struct_02017a94_4 {
    unsigned char unknown_0_[0x0c];
    unsigned int zoneId_c_;
    unsigned char unknown_10_[0x30 - 0x10];
    unsigned int unknown_30_;
};

// USA: RestoreBMDJEntryVisibilityAndDoorFlags_02017a94
extern "C" ARM void RestoreBMDJEntryVisibilityAndDoorFlags_02017a94(Zone3D* zone) {
    GameState* gameState = GameState::GetInstance();
    if (gameState == NULL) {
        return;
    }
    if (GetZoneEntry_0200fd0c(gameState) == NULL) {
        return;
    }
#if defined(jpn)
    enum { Enum_02017a94_10269 = 0x285d };
#else
    enum { Enum_02017a94_10269 = 0x281d };
#endif
    unsigned char* flagManager = (unsigned char*)func_0205ec34();
    int bmdjId;
    int entryId;
    int bitIndex;
    if (flagManager != NULL && *(unsigned char*)((char*)zone + Enum_02017a94_10269) != 0) {
        for (bmdjId = 0; bmdjId < 2; bmdjId++) {
            for (entryId = 0; entryId < 0x7f; entryId++) {
                if (IsBMDJEntryVisibilityBitSet_0206eaec(flagManager, (unsigned char)bmdjId, (short)entryId)) {
                    struct Struct_02017a94_2* shownEntry =
                        FindFirstBMDJEntry_0201b600((struct Struct_02017a94*)zone, bmdjId, entryId);
                    if (shownEntry != NULL) {
                        shownEntry->flags_2_ &= ~4;
                    }
                }
            }
            for (bitIndex = 0x80; bitIndex < 0xff; bitIndex++) {
                if (IsBMDJEntryVisibilityBitSet_0206eaec(flagManager, (unsigned char)bmdjId, (short)bitIndex)) {
                    struct Struct_02017a94_2* hiddenEntry =
                        FindFirstBMDJEntry_0201b600((struct Struct_02017a94*)zone, bmdjId, bitIndex - 0x80);
                    struct Struct_02017a94_3* door;
                    if (hiddenEntry != NULL) {
                        hiddenEntry->flags_2_ |= 4;
                        if ((hiddenEntry->flags_2_ & 8) != 0) {
                            unsigned int doorFlagsAndSoundIndex;
                            unsigned short doorFlags;
                            hiddenEntry->flags_2_ |= 1;
                            door = (struct Struct_02017a94_3*)
                                GetFirstZoneFeatureOfType_0201e838((unsigned char*)&zone->substruct_6c_, 2);
                            while (door != NULL) {
                                if (door->bmdjEntryId_2d_ == hiddenEntry->id_0_) {
                                    doorFlagsAndSoundIndex = door->doorFlagsAndSoundIndex_2e_;
                                    doorFlags = (unsigned short)(((doorFlagsAndSoundIndex << 16) >> 20) | 1);
                                    door->doorFlagsAndSoundIndex_2e_ = (doorFlagsAndSoundIndex & 0xffff000f) | ((unsigned int)(doorFlags << 20) >> 16);
                                    break;
                                }
                                door = door->pNext_70_;
                            }
                        }
                    }
                }
            }
        }
        struct Struct_02017a94_4 triggerResult;
        triggerResult.zoneId_c_ = zone->currentZoneID_;
        RunTriggerActionsOfType_02064b24(flagManager, 3, 0x6c, &triggerResult);
        RunTriggerActionsOfType_02064b24(flagManager, 0x14, 0x6c, &triggerResult);
        zone->unk_276c[0x281d - 0x276c] = 0;
    }
}
