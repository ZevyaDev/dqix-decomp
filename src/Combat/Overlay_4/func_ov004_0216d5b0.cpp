#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/MessageSystem.h"

extern "C" void* GetMenuObjectList_ov011_021849c8(void*);
extern "C" void* FindMenuObjectById_ov023_021f6880(void*, int);
#if defined(jpn)
extern "C" unsigned int func_ov023_021f6f10(void* arg0);
#define NODE_KIND_CALL func_ov023_021f6f10
#else
extern "C" int func_ov024_021f6f10(void* arg0);
#define NODE_KIND_CALL func_ov024_021f6f10
#endif
extern "C" void* GetMenuObjectStringList_ov023_021fa598(void* object);
extern "C" int GetMessageWindow_020421a0();
extern "C" int ClearSaveData_020abb64(void);
struct StringList_02072a68_2;
extern "C" void* FindStringInList_02072a68(struct StringList_02072a68_2* stringList, int stringId);
extern "C" void SetGameMode_0200fb94(char* gameState, unsigned char mode);
extern "C" void SetTitleIdleTimeoutEnabled_02012028(void* gameState, unsigned char isEnabled);
extern "C" void QueueMenuScriptEntry_ov011_021848a0(void* menu, int entryId);

// USA: DeleteAdventureLog_ov004_0216d5b0
extern "C" ARM int DeleteAdventureLog_ov004_0216d5b0(void* menu) {
    void* stringListObject = FindMenuObjectById_ov023_021f6880(GetMenuObjectList_ov011_021849c8(menu), 0x192);
    if (!stringListObject) return 0;
    if (NODE_KIND_CALL(stringListObject) != 4) return 0;

    struct StringList_02072a68_2* stringList = (struct StringList_02072a68_2*)GetMenuObjectStringList_ov023_021fa598(stringListObject);
    GameState* gameState = GameState::GetInstance();
    MessageWindow_02021b84* messageWindow = (MessageWindow_02021b84*)GetMessageWindow_020421a0();

    if (ClearSaveData_020abb64() == 0) {
        void* failureMessage = FindStringInList_02072a68(stringList, 0x5dd);
#if defined(jpn)
        StartMessage_0204500c(messageWindow, (const char*)failureMessage, 0);
#else
        StartMessage_0204500c(messageWindow, (const char*)failureMessage, 0, 0xe3);
#endif
        messageWindow->hasNextPageMarker_19ca_ = 0;
        messageWindow->isNextPageMarkerVisible_19af_ = 0;
        SetTitleIdleTimeoutEnabled_02012028(gameState, 0);
        return 0;
    }

    void* deletedMessage = FindStringInList_02072a68(stringList, 0x4b1);
#if defined(jpn)
    StartMessage_0204500c(messageWindow, (const char*)deletedMessage, 0);
#else
    StartMessage_0204500c(messageWindow, (const char*)deletedMessage, 0, 0xe3);
#endif
    SetGameMode_0200fb94((char*)gameState, 7);
    SetTitleIdleTimeoutEnabled_02012028(gameState, 0);
    QueueMenuScriptEntry_ov011_021848a0(menu, 0x97);
    return 0;
}
