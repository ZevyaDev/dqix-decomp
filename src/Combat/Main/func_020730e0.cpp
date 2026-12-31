#if defined(jpn)
enum { Enum_020730e0_340 = 0x148 };
#else
enum { Enum_020730e0_340 = 0x154 };
#endif

#include <globaldefs.h>
#include "GameState/GameState.h"

#if defined(jpn)
#define func_02053c6c func_02054fe4
#endif

extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" int func_02053c6c(unsigned char* gameObject);

struct Struct_02052e2c;
extern "C" short* GetAppearance_02052e2c(struct Struct_02052e2c* gameObject);

extern "C" unsigned short (*GetCharacterPalettes_02099cac(void))[2];

struct PartyMemberData_0206f81c;
extern "C" void* FindEquippedItem_02083554(struct PartyMemberData_0206f81c* memberData, int itemId);

struct Struct_020730e0_2;
extern "C" int GetItemSkinColorPairCount_020de2a4(struct Struct_020730e0_2* itemData, int isPCModel, int gender);

extern "C" void GetPartyMemberModelParts_02072afc(int memberIndex, int* partObjectIndices, short* partModelIds);
extern "C" void ApplyModelSkinColor_02099d34(void* model, int skinColorPairCount, int skinColor, int skinPaletteOffset);
extern "C" void ApplyCharacterModelColors_02099e18(void* model, int skinColor, int hairColor, int eyeColor);

struct Struct_020730e0_3 {
    unsigned char gender_0_0_ : 1;
    unsigned char skinColor_0_1_ : 3;
    unsigned char eyeColor_0_4_ : 4;
};
struct Struct_020730e0_4 {
    unsigned char hairColor_0_0_ : 4;
    unsigned char unknown_0_4_ : 4;
};
struct Struct_020730e0 {
    unsigned char unknown_0_[0x14];
    struct Struct_020730e0_3 genderAndColors_14_;
    struct Struct_020730e0_4 unknown_15_;
};

// USA: ApplyPartyMemberPartColors_020730e0
extern "C" ARM void ApplyPartyMemberPartColors_020730e0(int memberIndex, int partIndex) {
    GameState* gameState = GameState::GetInstance();
    GameObject* partyMemberBase;
    int memberData;
    struct Struct_020730e0* appearance;
    int skinColorPairCount;
    GameObject* partObject;
    void* partModel;
    int partObjectIndices[11];
    short partModelIds[12];

    if (memberIndex < 0) {
        memberIndex = GetProtagonistObjectIndex_020100a8(gameState);
    }

    partyMemberBase = GetPartyMemberBaseByIndex_0200ff1c(gameState, memberIndex);
    if (!partyMemberBase || *(int*)((char*)partyMemberBase + Enum_020730e0_340) == 0) {
        return;
    }

    memberData = func_02053c6c((unsigned char*)partyMemberBase);
    if (memberData == 0) {
        return;
    }

    appearance = (struct Struct_020730e0*)GetAppearance_02052e2c((struct Struct_02052e2c*)partyMemberBase);
    GetCharacterPalettes_02099cac();

    GetPartyMemberModelParts_02072afc(memberIndex, partObjectIndices, partModelIds);
    if (partModelIds[partIndex] < 0) {
        return;
    }

    {
        void* equippedItem = FindEquippedItem_02083554((struct PartyMemberData_0206f81c*)memberData, partModelIds[partIndex]);
        if (!equippedItem) {
            return;
        }
        skinColorPairCount = GetItemSkinColorPairCount_020de2a4((struct Struct_020730e0_2*)equippedItem, 1, appearance->genderAndColors_14_.gender_0_0_);
    }

    partObject = gameState->GetGameObjectByIndex(partObjectIndices[partIndex]);
    if (!partObject) {
        return;
    }

    switch (partIndex) {
        case 0:
        case 1:
        case 5:
        case 6:
        case 7:
            partModel = partObject->obj3D_.pModel_;
            ApplyModelSkinColor_02099d34(partModel, skinColorPairCount, appearance->genderAndColors_14_.skinColor_0_1_, 4);
            break;
        case 4:
            partModel = partObject->obj3D_.pModel_;
            ApplyModelSkinColor_02099d34(partModel, skinColorPairCount, appearance->genderAndColors_14_.skinColor_0_1_, 0x10);
            break;
        case 2:
            partModel = partObject->obj3D_.pModel_;
            ApplyCharacterModelColors_02099e18(partModel, appearance->genderAndColors_14_.skinColor_0_1_, appearance->unknown_15_.hairColor_0_0_, appearance->genderAndColors_14_.eyeColor_0_4_);
            break;
        default:
            break;
    }
}
