#include <globaldefs.h>
#include <GameState/GameState.h>
#include <World/LootableContainer.h>
#include <Filesystem/BackgroundLoader.h>
#include <Resource/GameResources.h>
#include <World/Zone3D.h>
#include "World/Zone3DTypes.h"
#include "Graphics/SPRSprite.h"
#include "Graphics/TextureArena.h"

#if defined(jpn)
#define func_0202ec84 func_0202e7f4
#endif

#if defined(jpn)
#define func_020100bc func_0200ff18
#endif

struct Struct_02012fa4;
struct SPRSprite_02015ef4_2;
struct Struct_02015ef4_3;
struct Struct_020159c0_2;
struct ItemTable_0201099c_10;
struct ItemData_02015ef4_4;
struct QueueNode_02015438;
struct TextureVRAMArea_02015ef4_5;
struct Struct_02015ef4;

#if defined(jpn)
#define data_020ef20b data_020ef147
#endif

struct Struct_02015ef4_6 {
    unsigned short unknown_0_;
    short itemIDOrRank_2_;
    unsigned short unknown_4_0_ : 2;
    unsigned short lootType_4_2_ : 2;
    unsigned short unknown_4_4_ : 12;
};

struct Struct_02015ef4_7 {
    char unknown_0_[0x10];
    unsigned int unknown_10_0_ : 20;
    unsigned int graphicLetter_12_4_ : 8;
    unsigned int unknown_13_4_ : 4;
    short unknown_14_;
    short unknown_16_;
    short itemId_18_;
};

struct Struct_02015ef4_8 {
    Vector3i unknown_0_;
    short unknown_c_;
    unsigned short lidAngle_e_;
    unsigned short stateTimer_10_;
    short loadTaskId_12_;
    signed char openerObjectIndex_14_;
    char unknown_15_;
    unsigned char state_16_;
    unsigned char chestType_17_;
    unsigned char isClosedAfterOpening_18_;
    unsigned char spriteRiseOffset_19_;
    char unknown_1a_[2];
    unsigned short containerId_1c_;
    char unknown_1e_[2];
    Struct_02012fa4* pSprite_20_;
};

extern "C" int AdvanceChestLidOpening_02015ae4(Struct_02015ef4_8*);
extern "C" int AdvanceChestLidSettling_02015cd0(Struct_02015ef4_8*);
extern "C" void* GetGrottoContainer_02094d5c(Struct_02015ef4_3*, int);
extern "C" void HideOpenerChestLootSprites_020159c0(Struct_020159c0_2*, int);
extern "C" void* FindItemData_020dedd0(ItemTable_0201099c_10*, int);
extern "C" int GetItemGraphicNumber_020de234(ItemData_02015ef4_4*, int);
extern "C" int sprintf(char*, const char*, ...);
extern "C" int GetQueueHeadType_02046b24(QueueNode_02015438**);
extern "C" void* func_020100bc(GameState*);
extern "C" void func_0202ec84(void*, Struct_02015ef4*, int*, int*);

struct Struct_020e6e88 {
    char unknown_0_[0x20];
};
extern Struct_020e6e88 gGoldSpritePath_020e6e88;
extern char data_020ef20b[];

// USA: UpdateChestAndDrawLootSprite_02015ef4
extern "C" ARM int UpdateChestAndDrawLootSprite_02015ef4(Zone3D* zone, int chestIndex) {
    GameState* gameState = GameState::GetInstance();
    Struct_02015ef4_8* chest = &reinterpret_cast<Struct_02015ef4_8*>(zone->unknown_47c_)[chestIndex];
    LootableContainerManager* containerManager = LootableContainerManager::GetMainInstance();
    BackgroundLoader* backgroundLoader = BackgroundLoader::GetInstance();
    int protagonistObjectIndex = gameState->GetProtagonist()->obj3D_.unknown_4_;
    int leaderObjectIndex = gameState->GetUnknownGameObject()->obj3D_.unknown_4_;
    int isLootSpriteShown = 0;
    zone->unk_23bc[1] = 0;
    if (chest->state_16_ == 0 || chest->state_16_ == 8) {
        if (chest->pSprite_20_) {
            ((SPRSprite*)((Struct_02012fa4*)chest->pSprite_20_))->Release();
            chest->pSprite_20_ = 0;
        }
        return -1;
    }
    unsigned int deltaTime = gameState->GetEffectiveDeltaTime();
    int alphaStep = gameState->GetTickCount() + 1;
    if (chest->state_16_ == 2) {
        zone->unk_23bc[1] = 1;
        AdvanceChestLidOpening_02015ae4(chest);
        Struct_02015ef4_6* container = 0;
        if (chest->chestType_17_ == 0 || chest->chestType_17_ == 1) {
            container = (Struct_02015ef4_6*)containerManager->GetContainerByID(chest->containerId_1c_, 0);
        } else if (chest->chestType_17_ == 2) {
            container = (Struct_02015ef4_6*)GetGrottoContainer_02094d5c((Struct_02015ef4_3*)zone->unknown_struct_2724_, chest->containerId_1c_);
        }
        if (!container) {
            chest->state_16_ = 8;
            return 0;
        }
        HideOpenerChestLootSprites_020159c0((Struct_020159c0_2*)zone, (signed char)protagonistObjectIndex);
        if (chest->openerObjectIndex_14_ == leaderObjectIndex) {
            if (container->lootType_4_2_ == 1) {
                Struct_020e6e88 goldSpritePath = gGoldSpritePath_020e6e88;
                chest->loadTaskId_12_ = backgroundLoader->QueueLoadFile(goldSpritePath.unknown_0_, 0);
                chest->state_16_ = 4;
                return 0;
            } else if (container->lootType_4_2_ == 2) {
                Struct_02015ef4_7* item = (Struct_02015ef4_7*)FindItemData_020dedd0((ItemTable_0201099c_10*)zone->unknown_struct_2754_, container->itemIDOrRank_2_);
                if (item && item->itemId_18_ != 0x5617) {
                    int graphicNumber = GetItemGraphicNumber_020de234((ItemData_02015ef4_4*)item, 0);
                    char itemSpritePath[0x50];
                    sprintf(itemSpritePath, data_020ef20b, (signed char)item->graphicLetter_12_4_, graphicNumber);
                    chest->loadTaskId_12_ = backgroundLoader->QueueLoadFile(itemSpritePath, 0);
                    chest->state_16_ = 4;
                    return 0;
                }
            }
        }
        chest->pSprite_20_ = 0;
        chest->state_16_ = 5;
    } else if (chest->state_16_ == 4) {
        zone->unk_23bc[1] = 1;
        AdvanceChestLidOpening_02015ae4(chest);
        if (backgroundLoader->GetTaskStatus(chest->loadTaskId_12_) == 0) return 0;
        void* fileData = 0;
        unsigned int fileSize = 0;
        backgroundLoader->GetLoadedFileByID(chest->loadTaskId_12_, &fileData, &fileSize);
        GameResources* gameResources = GetGameResources();
        QueueNode_02015438** queue = (QueueNode_02015438**)gameResources->unknown_ptr_array_36fc[0];
        if (fileData && GetQueueHeadType_02046b24(queue) != 4) {
            Struct_02012fa4* openerSprite = &reinterpret_cast<Struct_02012fa4*>((zone->unk_5f0 + 0x10))[chest->openerObjectIndex_14_];
            chest->pSprite_20_ = openerSprite;
            ((SPRSprite*)(openerSprite))->Reset();
            chest->pSprite_20_->isStagedFromAllocator_84_2_ = 1;
            char textureArena[0x70];
            ((TextureArena*)((TextureVRAMArea_02015ef4_5*)zone->textureArena_50_))->CreateDescendant((TextureArena*)((TextureVRAMArea_02015ef4_5*)textureArena));
            ((TextureArena*)(textureArena))->Restore();
            ((SPRSprite*)(chest->pSprite_20_))->LoadFromSPR((const void*)((int)fileData), fileSize, (SafeAllocator*)((int)zone->pAllocator_68_));
            ((TextureArena*)(textureArena))->Save();
            *reinterpret_cast<int*>((zone->unk_5f0 + 0x10) + 0x220) = 0x1f;
            chest->spriteRiseOffset_19_ = 0;
        } else {
            chest->pSprite_20_ = 0;
        }
        backgroundLoader->RemoveTask(chest->loadTaskId_12_);
        chest->loadTaskId_12_ = -1;
        chest->state_16_ = 5;
    } else if (chest->state_16_ == 5) {
        zone->unk_23bc[1] = 1;
        if (chest->stateTimer_10_ > 0xd) isLootSpriteShown = 1;
        if (AdvanceChestLidOpening_02015ae4(chest)) {
            chest->stateTimer_10_ = 0;
            chest->state_16_ = 6;
        }
    } else if (chest->state_16_ == 6) {
        zone->unk_23bc[1] = 1;
        isLootSpriteShown = 1;
        chest->stateTimer_10_ += deltaTime;
        if (chest->stateTimer_10_ > 500) {
            chest->state_16_ = 7;
            chest->stateTimer_10_ = 0;
        }
    } else if (chest->state_16_ == 7) {
        zone->unk_23bc[1] = 1;
        isLootSpriteShown = 1;
        if (chest->isClosedAfterOpening_18_ == 1) {
            if (AdvanceChestLidSettling_02015cd0(chest)) {
                chest->lidAngle_e_ = 0x647a;
                chest->state_16_ = 1;
                if (chest->pSprite_20_) {
                    ((SPRSprite*)((Struct_02012fa4*)chest->pSprite_20_))->Release();
                    chest->pSprite_20_ = 0;
                }
            }
        } else if (AdvanceChestLidSettling_02015cd0(chest)) {
            chest->lidAngle_e_ = 0x4000;
            chest->state_16_ = 8;
            if (chest->pSprite_20_) {
                ((SPRSprite*)((Struct_02012fa4*)chest->pSprite_20_))->Release();
                chest->pSprite_20_ = 0;
            }
        }
    }
    if (static_cast<unsigned char*>(GetGameResources()->unknown_ptr_array_3afc[0x22])[3] != 0) isLootSpriteShown = 0;
    if (chest->pSprite_20_ && isLootSpriteShown) {
        zone->unk_23bc[1] = 1;
        int screenX = 0;
        int screenY = 0;
        void* camera = func_020100bc(gameState);
        if (camera) func_0202ec84(camera, (Struct_02015ef4*)chest, &screenX, &screenY);
        screenX -= 12;
        screenY -= 0x28;
        if (chest->spriteRiseOffset_19_ < 10) chest->spriteRiseOffset_19_++;
        if (chest->state_16_ == 7 && chest->pSprite_20_) {
            if (alphaStep < *reinterpret_cast<int*>((zone->unk_5f0 + 0x10) + 0x220)) {
                *reinterpret_cast<int*>((zone->unk_5f0 + 0x10) + 0x220) -= alphaStep;
            } else {
                *reinterpret_cast<int*>((zone->unk_5f0 + 0x10) + 0x220) = 0;
                chest->pSprite_20_ = 0;
                return 0;
            }
        }
        if (screenX >= -24 && screenX < 256 && screenY >= -24 && screenY < 192) {
            int alpha = *reinterpret_cast<int*>((zone->unk_5f0 + 0x10) + 0x220);
            chest->pSprite_20_->alpha_82_ = alpha;
            int spriteX = screenX;
            int spriteY = screenY - chest->spriteRiseOffset_19_;
            Struct_02012fa4* lootSprite = chest->pSprite_20_;
            lootSprite->unknown_1c_[0] = spriteX << 12;
            lootSprite->unknown_1c_[1] = spriteY << 12;
            lootSprite->unknown_1c_[2] = 0;
            ((SPRSprite*)((SPRSprite_02015ef4_2*)chest->pSprite_20_))->DrawAnimatedNoRotation(1);
        }
    }
    return 0;
}
