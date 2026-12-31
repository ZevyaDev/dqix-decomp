#include "GameState/GameState.h"
#include "Graphics/LightingManager.h"
#include "World/ZoneResourceTree.h"
#include <globaldefs.h>
#include "Resource/GameResources.h"

#if defined(jpn)
#define func_ov017_021b8478 func_ov017_021b8988
#endif

// USA: BuildBMDJEntryTree_020177d4
extern "C" ARM void BuildBMDJEntryTree_020177d4(Zone3D *zone, void *bmdjStruct, SafeAllocator *allocator) {
    Struct_020177d4_2 *bmdjStructView = static_cast<Struct_020177d4_2 *>(bmdjStruct);
    GameState::GetInstance();
    LightingManager *lightingManager = LightingManager::GetInstance();
    Struct_020177d4 *entryTable    = reinterpret_cast<Struct_020177d4 *>(&bmdjStructView->unknown_0_.pResourceRecords_4_);
    int entryCount                 = entryTable->entryCount_10_;
    bmdjStructView->pEntries_44_ = static_cast<Struct_02015554 *>(allocator->Allocate(entryCount * sizeof(Struct_02015554)));
    if (bmdjStructView->pEntries_44_ == NULL) return;

    for (int i = 0; i < entryCount; i++) {
        Struct_020177d4_4 *entryRecord = reinterpret_cast<Struct_020177d4_4 *>(GetBMDJEntryRecord_0201f2a4(entryTable, i));
        Struct_02015554 *newEntry  = &bmdjStructView->pEntries_44_[i];
        InitBMDJEntry_02013018(reinterpret_cast<Struct_02013018 *>(newEntry));
        newEntry->id_0_ = entryRecord->id_0_;
    }

    for (int i = 0; i < entryCount; i++) {
        Struct_020177d4_4 *childRecord = reinterpret_cast<Struct_020177d4_4 *>(GetBMDJEntryRecord_0201f2a4(entryTable, i));
        Struct_02015554 *childEntry  = &bmdjStructView->pEntries_44_[i];
        int parentId                  = childRecord->parentId_4_;
        if (parentId > -1) {
            for (int j = 0; j < entryCount; j++) {
                Struct_02015554 *parentCandidate = &bmdjStructView->pEntries_44_[j];
                if (childRecord->parentId_4_ == parentCandidate->id_0_) {
                    childEntry->pParent_28_ = parentCandidate;
                    AppendChildBMDJEntry_020130b0(reinterpret_cast<Struct_020130b0 *>(parentCandidate), reinterpret_cast<Struct_020130b0 *>(childEntry));
                    break;
                }
            }
        } else if (i != 0) {
            AppendSiblingBMDJEntry_020130e0(reinterpret_cast<Struct_020130e0 *>(bmdjStructView->pEntries_44_), reinterpret_cast<Struct_020130e0 *>(childEntry));
        }
    }

    int timeOfDayIndex        = lightingManager->timeOfDayIndex_;
    void *battleManager = GetGameResources()->unknown_ptr_3718;
    if (battleManager != NULL && IsBattleSceneRunning_ov017_021b8b54(battleManager)) {
        unsigned char *battleSetup = static_cast<unsigned char *>(func_ov017_021b8478(battleManager));
        timeOfDayIndex                   = battleSetup[5];
    }

    for (int i = 0; i < entryCount; i++) {
        Struct_020177d4_4 *placement = reinterpret_cast<Struct_020177d4_4 *>(GetBMDJEntryRecord_0201f2a4(entryTable, i));
        Struct_02015554 *entry  = &bmdjStructView->pEntries_44_[i];
        entry->pPlacement_20_                   = placement;
        entry->unknown_3a_                = 0;
        Vector3i position              = placement->position_8_;
        if (entry->pParent_28_ == NULL) Vector3fix_Add(&position, &bmdjStructView->positionOffset_48_, &position);

        if (placement->visibilityFlags_6_ & 0x10)
            entry->flags_2_ |= 4;
        else if (placement->visibilityFlags_6_ & (1 << timeOfDayIndex))
            entry->flags_2_ &= ~4;
        else
            entry->flags_2_ |= 4;

        if (placement->resourceId_2_ < 0) {
            entry->pResource_24_ = &bmdjStructView->unknown_0_.pResources_40_[placement->id_0_];
        } else {
            int resourceIndex =
                FindBMDJResourceRecordIndex_0201f1b0(reinterpret_cast<Struct_020177d4_3 *>(&bmdjStructView->unknown_0_.pResourceRecords_4_), placement->resourceId_2_);
            if (resourceIndex >= 0) entry->pResource_24_ = &bmdjStructView->unknown_0_.pResources_40_[resourceIndex];
        }

        Struct_02012ff0 *entryResource = entry->pResource_24_;
        if (entryResource != NULL) {
            if (entryResource->contentKind_0_ == 0 && entryResource->pContent_4_ == 0) entry->pResource_24_ = NULL;
            if (entryResource->contentKind_0_ == 1 && entryResource->pContent_4_ == 0) entry->pResource_24_ = NULL;
            if (entryResource->contentKind_0_ == 2 && entryResource->pContent_4_ == 0) entry->pResource_24_ = NULL;
            if (entryResource->contentKind_0_ == 2 && entry->pResource_24_ != NULL) {
                entry->pObject3D_54_ = static_cast<Object3D *>(allocator->Allocate(sizeof(Object3D)));
                if (entry->pObject3D_54_ == NULL) {
                    entry->pResource_24_ = NULL;
                } else {
                    entry->pObject3D_54_->Initialize();
                    entryResource->pContent_4_->ShallowCloneTo(entry->pObject3D_54_);
                }
            }
        }
    }
    UpdateBMDJEntryTreeTransforms_0201310c(bmdjStructView->pEntries_44_);
}
