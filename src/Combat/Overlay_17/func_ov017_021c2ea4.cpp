#include <globaldefs.h>
#include "GameState/GameState.h"
#include "Resource/TextQueue.h"
#include "Resource/GameStrings.h"

#if defined(jpn)
#define func_0208a9b4 func_0208b2a8
#endif
#if defined(jpn)
extern "C" int sprintf(char*, const char*, ...);
extern char* data_ov017_021d87f4;
#endif

extern "C" void* GetMessageWindow_020421a0(void);
extern "C" void InitPartyMemberNoun_020e4bf4(void* noun, int partyMemberIndex);
extern "C" void* GetTimedMessageQueue_020d7a50(void);
struct Struct_0208b494;
extern "C" Struct_0208b494* func_0208a9b4(void);
extern "C" void StartSafePassage_0208b494(struct Struct_0208b494* walkingEffects);

extern "C" ARM void func_02046608(void* arg0, int arg1, int arg2, void* arg3, int arg4, int arg5, unsigned char arg6);

// USA: StartSafePassageWithMessage_ov017_021c2ea4
extern "C" ARM void StartSafePassageWithMessage_ov017_021c2ea4(unsigned char* task) {
    char casterNoun[0xc];
#if defined(jpn)
    char messageText[0x40];
#else
    char messageText[0x80];
#endif
#if defined(jpn)
    GameState* gameState = GameState::GetInstance();
#else
    GameState::GetInstance();
#endif
    void* messageWindow = GetMessageWindow_020421a0();
#if defined(jpn)
    GameObject* caster = gameState->GetPartyMemberByIndex(task[0x95]);
    sprintf(messageText, data_ov017_021d87f4, *(char**)((char*)caster + 0x134));
#else
    InitPartyMemberNoun_020e4bf4(casterNoun, task[0x95]);
    *(void**)messageWindow = casterNoun;
    int messageFormat = ((int)GetGameString((eGameString)(0x31)));
    func_02046608(messageWindow, 0xc, messageFormat, messageText, 0xe3, 0, 1);
#endif
    void* timedMessageQueue = GetTimedMessageQueue_020d7a50();
#if defined(jpn)
    QueueTimedMessage_020d7e10(timedMessageQueue, messageText, 0, 0, 1);
#else
    QueueTimedMessage_020d7e10(timedMessageQueue, messageText, 0, 0, 1, 1);
#endif
    Struct_0208b494* walkingEffects = func_0208a9b4();
    StartSafePassage_0208b494(walkingEffects);
    task[0x8c] = 3;
}
