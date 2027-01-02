#include <globaldefs.h>
#if defined(jpn)
extern char data_ov004_02170e42;
extern char data_ov004_02170598;
extern "C" void* GetTreasureMapRequestName_02011aa0(char*, unsigned int);
#endif
#include "std_library_functions.h"
#include "GameState/GameState.h"
#include "NitroSDK/Memory.h"

extern "C" int GetMessageWindow_020421a0();
extern "C" void ClearMessageParams_02046380(void* window);
extern "C" int GetProtagonistObjectIndex_020100a8(GameState* gameState);
extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
extern "C" int func_ov023_021f6f10(void*);

struct MenuGrid_ov004_021549e4_2 {
    char unknown_0_[0x28];
    unsigned short cursorRow_28_;
};
extern "C" unsigned int GetMenuGridCursorRow_ov023_021f9bb0(struct MenuGrid_ov004_021549e4_2* grid);

struct MessageString_02046574 { char text_0_[0x40]; };
struct Struct_02046574_2 {
    char unknown_0_[0x4ac];
    struct MessageString_02046574 messageStrings_4ac_[16];
};
extern "C" void SetMessageString_02046574(struct Struct_02046574_2* window, int index, char* text);
extern "C" void SetMessageName_020464e8(char* messageWindow, int arg1, char* name);

extern unsigned char* gTreasureMapScreen_ov004_02171010;

// USA: SetSelectedTreasureMapMessageParams_ov004_02164e40
extern "C" ARM int SetSelectedTreasureMapMessageParams_ov004_02164e40(void* menu) {
    void* messageWindow = (void*)GetMessageWindow_020421a0();
    ClearMessageParams_02046380(messageWindow);

    GameState* gameState = GameState::GetInstance();
    GetProtagonistObjectIndex_020100a8(gameState);
    GameObject* currentLeader = gameState->GetUnknownGameObject();

    void* grid = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0xa);
    if (!grid) return 0;
    if (func_ov023_021f6f10(grid) != 7) return 0;

    unsigned int cursorRow = GetMenuGridCursorRow_ov023_021f9bb0((struct MenuGrid_ov004_021549e4_2*)grid);

#if defined(jpn)
    char firstNamePart[32];
    char secondNamePart[32];
    char thirdNamePart[32];
    char fourthNamePart[32];
    VectorizedMemset(firstNamePart, 0, 32);
    VectorizedMemset(secondNamePart, 0, 32);
    VectorizedMemset(thirdNamePart, 0, 32);
    VectorizedMemset(fourthNamePart, 0, 32);

    unsigned int mapDetailsOffset = cursorRow * 0x1e4;
    unsigned char* screen = gTreasureMapScreen_ov004_02171010;
    unsigned char* mapTypeAddress = screen + 0xad5;
    mapTypeAddress = mapTypeAddress + mapDetailsOffset;
    unsigned char mapType = *mapTypeAddress;
    if (mapType == 1) {
        char* regularMap = (char*)screen + 0xb20 + mapDetailsOffset;
        strcpy(firstNamePart, regularMap + 0x3b);
        char* regularMapForSuffix = (char*)gTreasureMapScreen_ov004_02171010 + 0xb20;
        regularMapForSuffix = regularMapForSuffix + mapDetailsOffset;
        strcpy(secondNamePart, regularMapForSuffix + 0x5b);
        strcpy(thirdNamePart, &data_ov004_02170e42);
        char* regularMapForLevel = (char*)gTreasureMapScreen_ov004_02171010 + 0xb20;
        regularMapForLevel = regularMapForLevel + mapDetailsOffset;
        strcpy(fourthNamePart, regularMapForLevel + 0x9b);
    } else if (mapType == 2) {
        char* legacyMap = (char*)screen + 0xb20 + mapDetailsOffset;
        strcpy(firstNamePart, legacyMap + 0x90);
        char* legacyMapForFixedString = (char*)gTreasureMapScreen_ov004_02171010 + 0xb20;
        legacyMapForFixedString = legacyMapForFixedString + mapDetailsOffset;
        strcpy(secondNamePart, legacyMapForFixedString + 0xb0);
        strcpy(thirdNamePart, &data_ov004_02170598);
        char* legacyMapForLevel = (char*)gTreasureMapScreen_ov004_02171010 + 0xb20;
        legacyMapForLevel = legacyMapForLevel + mapDetailsOffset;
        strcpy(fourthNamePart, legacyMapForLevel + 0xd0);
    }
    if (currentLeader) {
        SetMessageString_02046574((Struct_02046574_2*)messageWindow, 0, (char*)currentLeader->baseStats_);
    }
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 1, firstNamePart);
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 2, secondNamePart);
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 3, thirdNamePart);
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 4, fourthNamePart);
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 5, (char*)GetTreasureMapRequestName_02011aa0((char*)gameState, 0));
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 6, (char*)GetTreasureMapRequestName_02011aa0((char*)gameState, 1));
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 7, (char*)GetTreasureMapRequestName_02011aa0((char*)gameState, 2));
    SetMessageString_02046574((Struct_02046574_2*)messageWindow, 8, (char*)GetTreasureMapRequestName_02011aa0((char*)gameState, 3));
#else
    char topScreenName[0x40];
    VectorizedMemset(topScreenName, 0, 0x40);

    unsigned char* screen = gTreasureMapScreen_ov004_02171010;
    unsigned int mapDetailsOffset = cursorRow * 0x1c4;
    unsigned char* mapTypeAddress = screen + 0xad5;
    mapTypeAddress = mapTypeAddress + mapDetailsOffset;
    unsigned char mapType = *mapTypeAddress;
    if (mapType == 1) {
        char* regularMap = (char*)screen + 0xb20;
        regularMap = regularMap + mapDetailsOffset;
        strcpy(topScreenName, regularMap + 0x63);
    } else if (mapType == 2) {
        char* legacyMap = (char*)screen + 0xb20;
        legacyMap = legacyMap + mapDetailsOffset;
        strcpy(topScreenName, legacyMap + 0xf8);
    }

    if (currentLeader) {
        char* leaderName = (char*)currentLeader->baseStats_;
        SetMessageString_02046574((struct Struct_02046574_2*)messageWindow, 0, leaderName);
    }
    SetMessageName_020464e8((char*)messageWindow, 0, topScreenName);
#endif
    return 0;
}
